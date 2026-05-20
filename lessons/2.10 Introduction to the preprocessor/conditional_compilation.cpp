#include <iostream>

// conditional compilation preprocessor directives allow you
// to specify under what conditions something will or won't compile
// Most often used: #ifdef, #ifndef, and #endif.

// #ifdef preprocessor directive allows the preprocessor
// to check whether an identifer has been previously defined
// via #define. Basically is an if statement for directives


// To compile two c++ files in the same directory we need to build a specific one, not just the whole directory
// there might be two mains. We use: g++ your_file.cpp -o your_program
#define PRINT_MATTY
int main(){
    #ifdef PRINT_MATTY // check if PRINT_MATTY defined
    std::cout << "Matty" << std::endl;
    #endif

    #ifdef PRINT_BOB // won't compile, since not defined
    std::cout << "Bob" << std::endl;
    #endif
    std::cin.get();
}
// ifndef is the opposite of ifdef. i.e. if not defined, then do...
// Can also use #if defined(PRINT_MATTY) and #if !defined(PRINT_MATTY)