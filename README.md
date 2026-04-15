*This project has been created as part of the 42 curriculum by njrafano.*

# ft_printf

## Description

**ft_printf** is a reimplementation of the standard C library function `printf`.

The goal of this project is to reproduce the behavior of `printf` by handling multiple format specifiers and managing variadic arguments using `stdarg.h`.

Through this project, the following concepts are explored in depth:

- Variadic functions in C
- Parsing and format string analysis
- Type handling and conversions
- Low-level output using `write`
- Modular program design

### Supported Conversions

- `%c` — Character  
- `%s` — String  
- `%p` — Pointer address  
- `%d` — Decimal integer  
- `%i` — Decimal integer  
- `%u` — Unsigned integer  
- `%x` — Hexadecimal (lowercase)  
- `%X` — Hexadecimal (uppercase)  
- `%%` — Percent sign  

---
### Project Structure
- **ft_printf.c** — Contains the main function that parses the format string and dispatches the correct conversion functions.
- **ft_printf.h** — Header file with function prototypes and required library includes.
- **ft_putchar.c** — Prints a single character to the standard output.
- **ft_putstr.c** — Prints a string to the standard output.
- **ft_strlen.c** — Returns the length of a string.
- **ft_putnbr.c** — Prints a signed integer in decimal format.
- **ft_putnbr_unsigned.c** — Prints an unsigned integer in decimal format.
- **ft_puthex.c** — Prints a number in hexadecimal format (lowercase or uppercase).
- **ft_putpointer.c** — Prints a memory address in hexadecimal format with the `0x` prefix.
- **ft_putpercent.c** — Prints a literal percent character (`%`).

---
## Instructions

### Compilation
Compile the library with :
```bash
make
```
This generate the library file :
```bash
libftprintf.a
```

### Cleaning
Remove object files : 
```bash
make clean
```
Remove object files and the library :
```bash
make fclean
```
Recompile everything :
```bash
make re
```

### Usage
Include the header in your source file :
```bash
#include "ft_printf.h"
```
Compile with your program :
```bash
cc main.c libftprintf.a
```
---
## Resources

- [42 Network - ft_printf Project Page](https://profile.intra.42.fr/) – Official project instructions and requirements.
- [C Standard Library - printf](https://en.cppreference.com/w/c/io/fprintf) – Reference for standard `printf` behavior.
- [Tutorial: Variadic Functions in C](https://www.geeksforgeeks.org/variadic-functions-in-c/) – Understanding `...` and `va_list`.
- [Hexadecimal and Pointer Printing](https://www.cprogramming.com/tutorial/c/lesson6.html) – Guide to printing numbers in different bases.

### Use of Artificial Intelligence

AI tools were used to help understand certain C concepts and standard library functions, and to learn topics that were unfamiliar before starting the project.

All code was written manually by the author. AI tools were not used to generate or copy source code.
