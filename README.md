*This project has been created as part of the 42 curriculum by gsilva-f*

# DESCRIPTION

Libft is the first project of the 42 curriculum. It's objective is to recreate multiple standard functions of the standard library of C (libc), as well as adicional utility functions that will be used for future projects.
This project focus on the compreension of memory manipulation, strings and linked lists in C.

libft.a is a static library that groups the following functions:
- Libc functions: Own version of functions like: ft_strlen, ft_memcpy, ft_strchr, ft_atoi, among others.
- Adicional functions: Functions for string and memory manipulation that do not exist on the standard library, such as: ft_substr, ft_strjoin, ft_strtrim and ft_split.
- Linked lists functions: A simple linked list implementation for dynamic data management (using the t_list structure).

The code is organized on a single directory with a Makefile that manages de compilation of all .c files into .o objects and, later, in the final file .a.

# INSTRUCTIONS

To compile the library, use the Makefile included in the repository:

make - Compiles all the base functions and creates libft.a
make bonus - Includes the linked lists functions on the library
make clean - Removes all the .o files
make fclean - Removes all the objects and the libft.a file
mare re - Recompiles all the project

To use this library on other C projects, include the header and points to the file during the compilation: #include "libft.h

# RESOURCES

- Documentation: man of each origianl function (ex: man strlen).
- Websites consultation: [geeksforgeeks.org](https://geeksforgeeks.org) for practical examples of algorithm implementation in C.
- Tutorials: GNU Makefile guide.
- AI usage:
            - Used to test edges cases;
            - Explain the behavior of certain functions;
            - Memory protection logic of certain functions like ft_split and ft_strjoin;
            - Tools: Gemini and Copilot;