#include <iostream>

int main() {
    int number;
    int i = 1;

    std::cout << "Введите целое число: " << std::endl;
    std::cin >> number;

                             // Выводим таблицу умножения от 1 до 10
    while (i <= 10) {
        std::cout << number << " x " << i << " = " << number * i << std::endl;
        i++;
    }

    return 0;
}