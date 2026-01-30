#include <iostream>

int main() {
    int a = 5;
    int b = 10;
    int sum = 0;

    std::cout << "Start calculation..." << std::endl;

    for (int i = 0; i < 5; ++i) {
        sum = sum + a;
        b = b - 1;
        std::cout << "Step " << i << ": sum=" << sum << ", b=" << b << std::endl;
    }

    std::cout << "Final sum: " << sum << std::endl;
    return 0;
}