#include <iostream>
#include "calculator.h"

int main() {
    int a = 10;
    int b = 5;

    std::cout << "add: " << add(a, b) << std::endl;
    std::cout << "subtract: " << subtract(a, b) << std::endl;
    std::cout << "multiply: " << multiply(a, b) << std::endl;
    std::cout << "divide: " << divide(a, b) << std::endl;

    return 0;
}
