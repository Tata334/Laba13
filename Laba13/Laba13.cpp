#include <iostream>
#include "Header.h"

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	cout << "=== Целые числа ===\n";
	Vector<int> vInt1(2);
	Vector<int> vInt2(2);

	vInt1[0] = 5;
	vInt1[1] = 15;
	vInt2[0] = 10;
	vInt2[1] = 20;

	cout << "vInt1 = " << vInt1 << "\n";
	cout << "vInt2 = " << vInt2 << "\n";
	cout << "Сложение: " << vInt1 + vInt2 << "\n";
	cout << "Вычитание: " << vInt2 - vInt1 << "\n";
	cout << "Скалярное произведение: " << vInt1 * vInt2 << "\n";

	cout << "\n=== Вещественные числа ===\n";
	Vector<double> vDoub1(2);
	Vector<double> vDoub2(2);

	vDoub1[0] = 1.5;
	vDoub1[1] = 2.5;
	vDoub2[0] = 2.0;
	vDoub2[1] = 4.0;

	cout << "vDoub1 = " << vDoub1 << "\n";
	cout << "vDoub2 = " << vDoub2 << "\n";
	cout << "Сложение: " << vDoub1 + vDoub2 << "\n";
	cout << "Вычитание: " << vDoub2 - vDoub1 << "\n";
	cout << "Скалярное произведение: " << vDoub1 * vDoub2 << "\n";

	cout << "\n=== Символы ===\n";
	Vector<char> vChar1(2);
	Vector<char> vChar2(2);

	vChar1[0] = 'A';
	vChar1[1] = 'B';
	vChar2[0] = 1;
	vChar2[1] = 2;

	cout << "vChar1 = " << vChar1 << "\n";
	cout << "vChar2 = " << vChar2 << "\n";
	cout << "Сложение: " << vChar1 + vChar2 << "\n";
	cout << "Вычитание: " << vChar1 - vChar2 << "\n";
	cout << "Скалярное произведение: " << (int)(vChar1 * vChar2) << "\n";

	cout << "\n=== Строки ===\n";
	Vector<string> vStr1(2);
	Vector<string> vStr2(2);

	vStr1[0] = "HelloWorld";
	vStr1[1] = "CodingC++";
	vStr2[0] = "World";
	vStr2[1] = "C++";

	cout << "vStr1 = " << vStr1 << "\n";
	cout << "vStr2 = " << vStr2 << "\n";
	cout << "Сложение: " << vStr1 + vStr2 << "\n";
	cout << "Вычитание: " << vStr1 - vStr2 << "\n";
	cout << "Скалярное произведение: " << vStr1 * vStr2 << "\n";

	cout << "\n=== Проверка ввода с клавиатуры ===\n";
	cout << "Введите 2 целых числа для vInt1 через пробел: ";
	cin >> vInt1;
	cout << "Новый vInt1 = " << vInt1 << "\n";

	return 0;
}
