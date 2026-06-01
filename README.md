# Console Calculator in C

A simple, interactive command-line calculator written in C. This program allows users to perform basic arithmetic operations and calculate factorials through a continuous menu-driven interface.

## Features

The program provides a terminal-based menu that supports the following operations:
1. **Addition (`+`)** - Adds two floating-point numbers.
2. **Subtraction (`-`)** - Subtracts the second floating-point number from the first[cite: 1].
3. **Multiplication (`*`)** - Multiplies two floating-point numbers[cite: 1].
4. **Division (`/`)** - Divides the first number by the second (includes zero-division handling)[cite: 1].
5. **Factorial (`!`)** - Computes the factorial of a positive integer[cite: 1].
6. **Exit** - Safely terminates the program loop[cite: 1].

---

## File Structure

*   `main.c` - Contains the full source code, including mathematical functions (`add`, `subtract`, `multiply`, `divide`, `factorial`) and the user-interface loop[cite: 1].

---

## Requirements

To compile and run this project, you need a C compiler installed on your system, such as:
*   **GCC** (GNU Compiler Collection)
*   **Clang**
*   **MSVC** (Microsoft Visual Studio Compiler)

---

## How to Compile and Run

Open your terminal or command prompt, navigate to the directory containing `main.c`[cite: 1], and run the following commands:

### 1. Compilation
Using GCC:
```bash
gcc main.c -o calculator
