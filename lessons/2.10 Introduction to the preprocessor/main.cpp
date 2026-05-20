#include <iostream>

// prior to compilation, each .cpp file goes through a preprocessing phase.
// in this phase, a program called the preprocessor makes various changes
// to the text of the code file.
// the preprocessor handles things like:
// strips out comments, ensures each code file ends in a new line.
// once the preprocessor has finished, the resulting file is called the translation unit.
// When the preprocessor runs, it scans through the code file (top to bottom), looking for preprocessor direcwtives.
// these are instructions which start with a # symbol
// the preprocessor replaces #include with the contents of the included file.
// For example, when the preprocessor encounters #include <iostream>,
// it replaces that line with the contents of "iostream".
// #define can be used to create a macro. 
// a macro is a rule that defines how input text is converted into replacement output text.
// Two types of macro: object-like macros, and function-like macros.
// function-like macros act like functions. Their use is generally unsafe, and not recommended.
// object-like macros can be defined:
// #define IDENTIFIER // has no substitution text, so it is replaced with nothing
// #define IDENTIFIER substitution_text
// When encourntering these directives, an association is made between the macro identifier and substitution_text.
// consider:
#define MY_NAME "Matty"
int main() {
    std::cout << "Hello, " << MY_NAME << "!\n";
    std::cin.get();
}

// The preprocessor converts the above into the following:
// The contents of iostream are inserted at the top
// int main() {
//     std::cout << "Hello, " << "Matty" << "!\n";
//     std::cin.get();
// }

