#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

class Customer {
private:
int id;
std::string surname;
std::string name;
std::string patronymic;
std::string address;
std::string creditCardNumber;
double balance;

public:
// Конструктор за замовчуванням
Customer();

// Параметризований конструктор
Customer(int id, std::string surname, std::string name,
         std::string patronymic, std::string address,
         std::string creditCardNumber, double balance);

// Конструктор копіювання
Customer(const Customer& other);

// Деструктор
~Customer();

// Виведення інформації
void display() const;
};

#endif