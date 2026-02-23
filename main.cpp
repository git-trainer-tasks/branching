#include <iostream>
#include <vector>

void counting_sort(std::vector<int> &numbers);

void print_vector(std::vector<int> &numbers);

int main() {
    std::size_t length;
    std::cout << "Введите длину массива: ";
    std::cin >> length;

    std::vector<int> numbers(length);
    std::cout << "Вводите числа:" << std::endl;
    for (std::size_t i = 0; i < length; ++i) {
        std::cin >> numbers[i];
    }
    counting_sort(numbers);
    print_vector(numbers);
}
