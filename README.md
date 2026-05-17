# ☪ Bismilla.h (a.k.a. bismillah-utils)

> بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ  
> In the name of Allah, the Most Gracious, the Most Merciful.

A completely unnecessary yet spiritually optimized C header-only framework  
designed to bless your firmware, improve morale, and emotionally support your debugger.

---

# ✨ Features

- Header-only design
- ANSI colored terminal output
- Startup blessing banner
- Compile-time compiler detection
- Random motivational duas
- Debug logging macros
- NULL pointer protection
- Assertion system
- Benchmark helper
- Rare easter egg system
- Build information output
- Emotional support for embedded developers

---

# 📦 Installation

Simply copy `bismilla.h` into your project.

```c
#include "bismilla.h"
```

Then call:

```c
bismillah();
```

---

# 🚀 Example

```c
#include "bismilla.h"

int main(void)
{
    bismillah();

    BISMILLAH_LOG_INFO("System booting...");

    int *ptr = BISMILLAH_MALLOC(sizeof(int));

    MASHALLAH(ptr);

    *ptr = 313;

    BISMILLAH_LOG_SUCCESS("Value = %d", *ptr);

    free(ptr);

    bismillah_goodbye();

    return 0;
}
```

---

# 🖥 Example Output

```text
============================================================
                 PROJECT BLESSED SUCCESSFULLY
============================================================

بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ

Version   : 2.0.0
Build Date: May 17 2026
Build Time: 21:42:11

Compiler  : GCC
Platform  : Linux

✨ May your DMA transfers complete successfully.

[INFO] System booting...
[SUCCESS] Value = 313

Build completed successfully.
Alhamdulillah.
```

---

# ☪ Philosophy

Modern software development is difficult.

Compilers complain.  
Pointers disappear.  
DMA refuses to cooperate.  
UART works only during demonstrations.

`bismilla.h` does not solve these problems.

But it helps emotionally.

---

# 🔧 Available Macros

## Logging

```c
BISMILLAH_LOG_INFO(...)
BISMILLAH_LOG_WARN(...)
BISMILLAH_LOG_ERROR(...)
BISMILLAH_LOG_DEBUG(...)
BISMILLAH_LOG_SUCCESS(...)
```

---

## Safety

### NULL Pointer Check

```c
MASHALLAH(ptr);
```

Exits the program if pointer is NULL.

---

### Assertions

```c
BISMILLAH_ASSERT(x > 0);
```

Prints detailed debug information and aborts on failure.

---

### Blessed malloc

```c
void *ptr = BISMILLAH_MALLOC(128);
```

Automatically checks allocation failures.

---

# 🎲 Easter Eggs

The framework contains extremely rare random blessings.

Example:

```text
☪ ULTRA RARE BLESSING ACTIVATED ☪
Legend says this firmware ships bug-free.
```

Probability is intentionally ridiculous.

---

# ⚡ Benchmark Utility

```c
bismillah_benchmark(test_function, "test_function");
```

---

# 🧠 Why?

Because embedded developers deserve happiness too.

---

# 🛠 Supported Compilers

- GCC
- Clang
- MSVC

---

# 💻 Supported Platforms

- Linux
- Windows
- macOS
- Embedded systems

---

# 🤖 AI Disclosure

This project and its documentation were generated almost entirely using OpenAI ChatGPT (GPT-5.5).

The framework itself is intentionally humorous and designed for entertainment,
developer morale, and terminal aesthetics.

No actual divine compile guarantees are provided.

---

# 📜 License

MIT-ish spiritual license.

Use freely.  
Modify freely.  
Ship responsibly.  
Blame undefined behavior instead of the framework.


---

# ☕ Final Blessing

May your:

- builds succeed,
- flash writes complete,
- UART packets arrive,
- watchdog stay calm,
- and bugs reveal themselves before production.

Alhamdulillah.
