#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iostream>
#include <windows.h>
#include <string>
using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    srand(static_cast<unsigned int>(time(nullptr)));
    const string names[] = {"file1.txt", "file2.txt", "file3.txt"};

    for (const string& name : names) {
        ofstream out(name);
        if (!out) {
            cerr << "Не удалось открыть файл " << name << '\n';
            return 1;
        }
        for (int i = 0; i < 10; ++i) {
            int value = 1 + rand() % 10;
            out << value;
            if (i != 9) out << ' ';
        }
        out << '\n';
        cout << "Создан файл: " << name << '\n';
    }
    cout << "Генерация завершена.\n";
    return 0;
}