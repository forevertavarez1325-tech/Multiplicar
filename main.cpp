#include <iostream>
#include <iomanip>

int main() {
    const int start = 1;
    const int end = 12;

    std::cout << "Tablas de multiplicar del " << start << " al " << end << "\n";
    std::cout << std::string(34, '=') << "\n";

    for (int i = start; i <= end; ++i) {
        std::cout << "Tabla de " << i << ":\n";
        for (int j = start; j <= end; ++j) {
            std::cout << std::setw(2) << i << " x "
                      << std::setw(2) << j << " = "
                      << std::setw(3) << (i * j) << "\n";
        }
        std::cout << "\n";
    }

    return 0;
}