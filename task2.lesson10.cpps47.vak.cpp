#include <clocale>
#include <iostream>

double* create_array(int size) {
    return new double[size]();
}

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int size = 0;
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    double* arr = create_array(size);

    std::cout << "Массив:";
    for (int i = 0; i < size; i++) {
        std::cout << " " << arr[i];
    }
    std::cout << std::endl;

    delete[] arr;
    return 0;
}
