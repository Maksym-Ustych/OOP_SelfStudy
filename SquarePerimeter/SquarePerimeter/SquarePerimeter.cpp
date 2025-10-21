#include <iostream>
#include <cmath>
#include <stdexcept>
#include <windows.h> // Для підтримки української мови в консолі

using namespace std;

class Square {
private:
    double area; // Площа квадрата
public:
    // Конструктор із перевіркою
    Square(double a) {
        if (a <= 0) {
            throw invalid_argument("Площа квадрата повинна бути додатньою!");
        }
        area = a;
    }

    // Метод для обчислення периметра
    double perimeter() const {
        return 4 * sqrt(area);
    }
};

int main() {
    // Підтримка української мови
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    try {
        double a;
        cout << "Введіть площу квадрата: ";
        cin >> a;

        Square sq(a);
        cout << "Периметр квадрата = " << sq.perimeter() << endl;
    }
    catch (const invalid_argument& e) {
        cerr << "Помилка: " << e.what() << endl;
    }
    catch (...) {
        cerr << "Сталася невідома помилка!" << endl;
    }

    return 0;
}