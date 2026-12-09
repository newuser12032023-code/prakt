
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int age;
    double averageGrade;

public:
    // Конструктор за замовчуванням
    Student() {
        name = "";
        age = 0;
        averageGrade = 0.0;
    }

    // Конструктор з параметрами
    Student(string n, int a, double grade) {
        name = n;
        age = a;
        averageGrade = grade;
    }

    // Перевантаження оператора введення >>
    friend istream& operator>>(istream& in, Student& s) {
        cout << "Enter name: ";
        in >> s.name;

        cout << "Enter age: ";
        in >> s.age;

        cout << "Enter average grade: ";
        in >> s.averageGrade;

        return in;
    }

    // Перевантаження оператора виведення <<
    friend ostream& operator<<(ostream& out, const Student& s) {
        out << "Name: " << s.name << endl;
        out << "Age: " << s.age << endl;
        out << "Average grade: " << s.averageGrade << endl;

        return out;
    }

    // Перевантаження оператора порівняння ==
    bool operator==(const Student& other) const {
        return name == other.name &&
               age == other.age &&
               averageGrade == other.averageGrade;
    }
};

int main() {
    Student object1, object2, object3;

    cout << "Enter information about three students:" << endl;

    // Введення трьох об'єктів
    cin >> object1 >> object2 >> object3;

    cout << "\n========== STUDENTS ==========" << endl;

    // Виведення трьох об'єктів
    cout << object1 << endl
         << object2 << endl
         << object3 << endl;

    // Перевірка оператора ==
    cout << "========== COMPARISON ==========" << endl;

    if (object1 == object2) {
        cout << "Student 1 and Student 2 are equal." << endl;
    } else {
        cout << "Student 1 and Student 2 are not equal." << endl;
    }

    if (object2 == object3) {
        cout << "Student 2 and Student 3 are equal." << endl;
    } else {
        cout << "Student 2 and Student 3 are not equal." << endl;
    }

    if (object1 == object3) {
        cout << "Student 1 and Student 3 are equal." << endl;
    } else {
        cout << "Student 1 and Student 3 are not equal." << endl;
    }

    return 0;
}
