#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    int arr[5], m = 0;
    for (int i = 0; i < 5; ++i) {
        std::cin >> arr[i];
        int sum123 = 0;
        int num = arr[i];
        if (num < 0) {
            num = -num;
        }

        while (num > 0) {
            sum123 += num % 10;
            num /= 10;
        }
        if (sum123 > 25) {
            m += 1;
        }

    }
    if (m > 1)
        for (int i = 0; i < 4; ++i) {
            for (int j = i + 1; j < 5; ++j) {
                if (arr[j] < arr[i]) {
                    std::swap(arr[i], arr[j]);
                }
            }
        }
    for (int i = 0; i < 5; ++i) {
        std::cout << arr[i] << ' ';

    }
    std::cout << std::endl;
    int matrix[3][4], n, j, sum[4] = { 0,0,0,0 }, minpol = 4;

    for (int i = 0; i < 3; ++i) {
        for (j = 0; j < 4; ++j) {
            std::cout << "Введите элемент " << i + 1 << " строки и " << j + 1 << " столбца: ";
            std::cin >> matrix[i][j];
            if (matrix[i][j] > 0) {
                ++sum[j];
            }
        }
    }
    for (j = 0; j < 4; ++j) {
        if (sum[j] < minpol) {
            minpol = sum[j];
            n = j;
        }
    }
    for (int i = 0; i < 3; ++i) {
        matrix[i][n] = 100;
    }
    for (int i = 0; i < 3; ++i) {
        for (j = 0; j < 4; ++j) {
            std::cout << matrix[i][j] << ' ';
        }
        std::cout << '\n';
    }
}