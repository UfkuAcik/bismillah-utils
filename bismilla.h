#ifndef BISMILLA_H
#define BISMILLA_H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

/* ======================================================================== */
/*                              Configuration                               */
/* ======================================================================== */

#ifndef BISMILLAH_ENABLE_BANNER
#define BISMILLAH_ENABLE_BANNER 1
#endif

#ifndef BISMILLAH_ENABLE_RANDOM_BLESSINGS
#define BISMILLAH_ENABLE_RANDOM_BLESSINGS 1
#endif

#ifndef BISMILLAH_ENABLE_COLORS
#define BISMILLAH_ENABLE_COLORS 1
#endif

#ifndef BISMILLAH_ENABLE_TIMESTAMP
#define BISMILLAH_ENABLE_TIMESTAMP 1
#endif

#ifndef BISMILLAH_ENABLE_COMPILE_MESSAGE
#define BISMILLAH_ENABLE_COMPILE_MESSAGE 1
#endif

/* ======================================================================== */
/*                                 Version                                  */
/* ======================================================================== */

#define BISMILLAH_VERSION_MAJOR 1
#define BISMILLAH_VERSION_MINOR 0
#define BISMILLAH_VERSION_PATCH 0

#define BISMILLAH_VERSION "1.0.0"

/* ======================================================================== */
/*                                  Colors                                  */
/* ======================================================================== */

#if BISMILLAH_ENABLE_COLORS

#define BISMILLAH_RED         "\x1b[31m"
#define BISMILLAH_GREEN       "\x1b[32m"
#define BISMILLAH_YELLOW      "\x1b[33m"
#define BISMILLAH_BLUE        "\x1b[34m"
#define BISMILLAH_MAGENTA     "\x1b[35m"
#define BISMILLAH_CYAN        "\x1b[36m"
#define BISMILLAH_WHITE       "\x1b[37m"

#define BISMILLAH_BRIGHT_RED      "\x1b[91m"
#define BISMILLAH_BRIGHT_GREEN    "\x1b[92m"
#define BISMILLAH_BRIGHT_YELLOW   "\x1b[93m"
#define BISMILLAH_BRIGHT_BLUE     "\x1b[94m"
#define BISMILLAH_BRIGHT_MAGENTA  "\x1b[95m"
#define BISMILLAH_BRIGHT_CYAN     "\x1b[96m"

#define BISMILLAH_BOLD        "\x1b[1m"
#define BISMILLAH_UNDERLINE   "\x1b[4m"
#define BISMILLAH_RESET       "\x1b[0m"

#else

#define BISMILLAH_RED ""
#define BISMILLAH_GREEN ""
#define BISMILLAH_YELLOW ""
#define BISMILLAH_BLUE ""
#define BISMILLAH_MAGENTA ""
#define BISMILLAH_CYAN ""
#define BISMILLAH_WHITE ""

#define BISMILLAH_BRIGHT_RED ""
#define BISMILLAH_BRIGHT_GREEN ""
#define BISMILLAH_BRIGHT_YELLOW ""
#define BISMILLAH_BRIGHT_BLUE ""
#define BISMILLAH_BRIGHT_MAGENTA ""
#define BISMILLAH_BRIGHT_CYAN ""

#define BISMILLAH_BOLD ""
#define BISMILLAH_UNDERLINE ""
#define BISMILLAH_RESET ""

#endif

/* ======================================================================== */
/*                                 Constants                                */
/* ======================================================================== */

static const char *BISMILLAH_TEXT =
"بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ";

static const char *BISMILLAH_SHORT_DUA[] =
{
    "✨ May your code compile cleanly.",
    "✨ May your UART packets arrive correctly.",
    "✨ May your stack never overflow.",
    "✨ May your malloc never return NULL.",
    "✨ May your DMA transfers complete successfully.",
    "✨ May your segfaults be merciful.",
    "✨ May your interrupts stay synchronized.",
    "✨ May your watchdog never bark.",
    "✨ May your timing bugs reveal themselves quickly.",
    "✨ May your pointers point somewhere meaningful."
};

#define BISMILLAH_DUA_COUNT \
(sizeof(BISMILLAH_SHORT_DUA) / sizeof(BISMILLAH_SHORT_DUA[0]))

/* ======================================================================== */
/*                               Helper Utils                               */
/* ======================================================================== */

static inline const char *bismillah_timestamp(void)
{
    static char buffer[64];

#if BISMILLAH_ENABLE_TIMESTAMP
    time_t t = time(NULL);
    struct tm *tm_info = localtime(&t);

    strftime(buffer, sizeof(buffer),
             "[%Y-%m-%d %H:%M:%S]",
             tm_info);

    return buffer;
#else
    return "";
#endif
}

/* ======================================================================== */
/*                               Logging System                             */
/* ======================================================================== */

#define BISMILLAH_LOG_INFO(fmt, ...) \
    printf(BISMILLAH_CYAN "%s [INFO] " fmt BISMILLAH_RESET "\n", bismillah_timestamp(), ##__VA_ARGS__)

#define BISMILLAH_LOG_WARN(fmt, ...) \
    printf(BISMILLAH_YELLOW "%s [WARN] " fmt BISMILLAH_RESET "\n", bismillah_timestamp(), ##__VA_ARGS__)

#define BISMILLAH_LOG_ERROR(fmt, ...) \
    printf(BISMILLAH_RED "%s [ERROR] " fmt BISMILLAH_RESET "\n", bismillah_timestamp(), ##__VA_ARGS__)

#define BISMILLAH_LOG_SUCCESS(fmt, ...) \
    printf(BISMILLAH_GREEN "%s [SUCCESS] " fmt BISMILLAH_RESET "\n", bismillah_timestamp(), ##__VA_ARGS__)

#define BISMILLAH_LOG_DEBUG(fmt, ...) \
    printf(BISMILLAH_MAGENTA "%s [DEBUG] " fmt BISMILLAH_RESET "\n", bismillah_timestamp(), ##__VA_ARGS__)

/* ======================================================================== */
/*                              Compile Messages                            */
/* ======================================================================== */

#if BISMILLAH_ENABLE_COMPILE_MESSAGE

#ifdef __GNUC__
#pragma message("☪ GCC detected — Bismillah.")
#endif

#ifdef __clang__
#pragma message("☪ Clang detected — Bismillah.")
#endif

#ifdef _MSC_VER
#pragma message("☪ MSVC detected — Bismillah.")
#endif

#endif

/* ======================================================================== */
/*                              Safety Macros                               */
/* ======================================================================== */

#define INSHALLAH(x) ((x))

#define ALHAMDULILLAH() \
    printf(BISMILLAH_GREEN "Alhamdulillah.\n" BISMILLAH_RESET)

#define ASTAGHFIRULLAH() \
    fprintf(stderr, BISMILLAH_RED "Astaghfirullah!\n" BISMILLAH_RESET)

#define MASHALLAH(ptr) \
do { \
    if ((ptr) == NULL) { \
        fprintf(stderr, \
        BISMILLAH_RED \
        "Astaghfirullah, NULL pointer!\n" \
        "File : %s\nLine : %d\nFunc : %s\n" \
        BISMILLAH_RESET, \
        __FILE__, __LINE__, __func__); \
        exit(EXIT_FAILURE); \
    } \
} while (0)

#define BISMILLAH_ASSERT(expr) \
do { \
    if (!(expr)) { \
        fprintf(stderr, \
        BISMILLAH_BRIGHT_RED \
        "ASSERTION FAILED\n" \
        "Expr: %s\nFile: %s\nLine: %d\nFunc: %s\n" \
        BISMILLAH_RESET, \
        #expr, __FILE__, __LINE__, __func__); \
        abort(); \
    } \
} while (0)

/* ======================================================================== */
/*                              Memory Wrapper                              */
/* ======================================================================== */

#define BISMILLAH_MALLOC(size) \
    bismillah_malloc((size), __FILE__, __LINE__)

static inline void *bismillah_malloc(size_t size, const char *file, int line)
{
    void *ptr = malloc(size);

    if (!ptr)
    {
        fprintf(stderr,
            BISMILLAH_RED
            "Malloc failed (%zu bytes)\nFile: %s Line: %d\n"
            BISMILLAH_RESET,
            size, file, line);

        exit(EXIT_FAILURE);
    }

    return ptr;
}

/* ======================================================================== */
/*                              Random Blessings                            */
/* ======================================================================== */

static inline void bismillah_random_dua(void)
{
#if BISMILLAH_ENABLE_RANDOM_BLESSINGS

    srand((unsigned)time(NULL));

    int index = rand() % BISMILLAH_DUA_COUNT;

    printf(BISMILLAH_BRIGHT_GREEN "%s\n" BISMILLAH_RESET,
           BISMILLAH_SHORT_DUA[index]);

#endif
}

/* ======================================================================== */
/*                              Easter Eggs                                 */
/* ======================================================================== */

static inline void bismillah_easter_egg(void)
{
    int v = rand() % 777;

    if (v == 313)
        printf(BISMILLAH_MAGENTA "ULTRA BLESSING: bug-free timeline\n" BISMILLAH_RESET);

    if (v == 404)
        printf(BISMILLAH_CYAN "404 Bugs Not Found\n" BISMILLAH_RESET);

    if (v == 666)
        printf(BISMILLAH_RED "HARDFAULT PROPHECY\n" BISMILLAH_RESET);
}

/* ======================================================================== */
/*                              Startup Banner                              */
/* ======================================================================== */

static inline void bismillah(void)
{
#if BISMILLAH_ENABLE_BANNER

    printf(BISMILLAH_BRIGHT_CYAN BISMILLAH_BOLD
           "\n=== PROJECT BLESSED SUCCESSFULLY ===\n"
           BISMILLAH_RESET);

    printf(BISMILLAH_BRIGHT_GREEN "%s\n" BISMILLAH_RESET,
           BISMILLAH_TEXT);

    printf(BISMILLAH_YELLOW
           "Version: %s\nBuild: %s %s\n",
           BISMILLAH_VERSION, __DATE__, __TIME__);

    bismillah_random_dua();
    bismillah_easter_egg();

#endif
}

/* ======================================================================== */
/*                              End Helpers                                 */
/* ======================================================================== */

static inline void bismillah_goodbye(void)
{
    printf(BISMILLAH_GREEN "\nAlhamdulillah — build complete.\n" BISMILLAH_RESET);
}

#endif
