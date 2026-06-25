#include <iostream>

/* Initialization gives a variable an initial
   value at the point when it is created.
  Assignment gives a variable a value at
  some point after the variable is created.*/

int main()
{

    int width; // define a variable named width
    width = 5; // copy the assignment of 5 in variable width
    std::cout << width;

    // Types of initialization in C++

    int a; // default-initialization (no initializer)

    // Traditional initialization forms:
    int b = 5; // copy-initialization (initial value after equals sign)
    int c(6);  // direct-initialization (initial value in parenthesis)

    // Modern initialization forms (preferred):
    int d{7}; // direct-list-initialization (initial value in braces)
    int e{};  // value-initialization (empty braces)  or zero initialization

    return 0;
}