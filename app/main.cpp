#include <iostream>
#include <cstring>
#include "strlib.h"

int main() {
    char input[256];

    std::cout << "Nhap chuoi: ";
    std::cin.getline(input, 256);

    char* reversed = str_reverse(input);
    char* upper = str_to_upper(input);
    char* lower = str_to_lower(input);
    char* trimmed = str_trim(input);

    std::cout << "Reverse: " << reversed << "\n";
    std::cout << "Upper: " << upper << "\n";
    std::cout << "Lower: " << lower << "\n";
    std::cout << "Trim: " << trimmed << "\n";
    std::cout << "Count 'a': " << str_count(input, 'a') << "\n";

    delete[] reversed;
    delete[] upper;
    delete[] lower;
    delete[] trimmed;

    return 0;
}