*This project has been created as part of the 42 curriculum by ststepan.*

# `ft_printf`

## Description

`ft_printf` is a custom reimplementation of the standard C function `printf`.

The goal of this project is to reproduce the behavior of `printf` while gaining a deeper understanding of:

- Variadic functions (`stdarg.h`)
- Format specifier parsing
- Type conversion
- Base conversion algorithms
- Low-level output using `write`
- Modular program design
- Memory management

Function prototype:

`int ft_printf(const char *format, ...);`

The function prints formatted output to the standard output and returns the total number of characters printed.

---

## Supported Conversions

The following format specifiers are implemented:

- %c → Character
- %s → String
- %p → Pointer address (hexadecimal with 0x)
- %d → Decimal (base 10)
- %i → Integer
- %u → Unsigned decimal
- %x → Hexadecimal (lowercase)
- %X → Hexadecimal (uppercase)
- %% → Percent sign

---

## Instructions

### Compilation

make

This generates:

libftprintf.a

Compiler flags used:

-Wall -Wextra -Werror

---

### Using in Another Project

Include the header file:

#include `"ft_printf.h"`

Compile with:

gcc main.c libftprintf.a

---

### Cleaning

make clean
make fclean
make re

---

## Algorithm and Data Structure Explanation

### Overall Algorithm

The algorithm processes the format string sequentially.

1. Iterate through each character of the format string.
2. If the character is not %, print it directly using write.
3. If % is encountered:
   - Move to the next character.
   - Identify the format specifier.
   - Extract the correct argument using `va_arg`.
   - Call the corresponding helper function.
4. Accumulate and return the total number of printed characters.

Each character in the format string is processed exactly once.

Time Complexity: O(n)
(where n is the length of the format string)

Space Complexity: O(1)
(No large dynamic buffers are allocated.)

---

### Data Structures Used

This project does not require advanced data structures.

It relies on:

- `va_list` for handling variadic arguments
- Basic C primitive types
- Recursive number printing
- Modular helper functions

Helper functions include:

- `ft_putchar`
- `ft_putstr`
- `ft_putnbr`
- `ft_putunsigned`
- `ft_puthex`
- `ft_putptr`

This modular structure improves readability, debugging, and maintainability.

---

### Chosen Algorithm for Number Conversion

Numbers are converted using recursive division.

For decimal numbers:

1. If the number is negative, print '-'.
2. Recursively divide the number by 10.
3. Print the remainder digit.

For hexadecimal:

1. Recursively divide by 16.
2. Use a base string "0123456789abcdef" or uppercase variant.
3. Print corresponding character.

This ensures:

- Correct digit order
- No temporary buffers required
- Minimal memory usage
- Clean and efficient implementation

---

## Edge Cases Handled

- NULL string → prints (null)
- NULL pointer → prints (nil)
- `INT_MIN` handled correctly
- Unsigned overflow handled properly
- %% prints %

---

## Usage Example

Example:

`ft_printf("Hello %s! Number: %d\n", "World", 42);`

Output:

Hello World! Number: 42

Return value:

22

---

## Technical Choices

- Language: C
- Standard: C99
- No external libraries used
- Only allowed functions (write, malloc, free if needed)
- Fully Norminette compliant
- Modular implementation
- No memory leaks

---

## Resources

References used:

- 42 subject PDF
- The C Programming Language – Kernighan & Ritchie
- Linux man pages:
  - man 3 printf
  - man 3 stdarg
  - man 2 write
- cppreference.com

### AI Usage

AI (ChatGPT) was used for:

- Clarifying algorithm complexity
- Understanding edge cases (`INT_MIN`, NULL handling)
- Reviewing documentation structure
- Improving README clarity

AI was NOT used to generate the final project implementation.

All core logic was written, tested, and fully understood by the author.

---

## Author

ststepan  
42 Yerevan

