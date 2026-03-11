#include <iostream>
#include <fstream>
#include<string>
using namespace std;

void calculator() {
	ofstream file("text.txt", ios::app);
	int pervoyeChislo, vtoroyeChislo;
	char operaziya;

	cout << "Введите первое число" << endl;
	cin >> pervoyeChislo;

	cout << "Введите второе число" << endl;
	cin >> vtoroyeChislo;

	cout << "Введите операцию" << endl;
	cin >> operaziya;

	switch (operaziya) {
	case '+':
		file << pervoyeChislo << '+' << vtoroyeChislo << "=" << pervoyeChislo + vtoroyeChislo << endl;
		cout << "Вы выбрали + " << endl;
		cout << "Ответ равен = " << pervoyeChislo + vtoroyeChislo << endl;
		file.close();
		break;
	case '-':
		file << pervoyeChislo << '-' << vtoroyeChislo << "=" << pervoyeChislo - vtoroyeChislo << endl;
		cout << "Вы выбрали - " << endl;
		cout << "Ответ равен = " << pervoyeChislo - vtoroyeChislo << endl;
		file.close();
		break;
	case '*':
		file << pervoyeChislo << '*' << vtoroyeChislo << "=" << pervoyeChislo * vtoroyeChislo << endl;
		cout << "Вы выбрали * " << endl;
		cout << "Ответ равен = " << pervoyeChislo * vtoroyeChislo << endl;
		file.close();
		break;
	case '/':
		file << pervoyeChislo << '/' << vtoroyeChislo << "=" << pervoyeChislo / vtoroyeChislo << endl;
		cout << "Вы выбрали / " << endl;
		cout << "Ответ равен = " << pervoyeChislo / vtoroyeChislo << endl;
		file.close();
		break;
	default:
		cout << "Введите от 1 до 3" << endl;
		break;
	}

}

void saveCalculator() {
	ifstream file("text.txt");
	string stroka;

	if (file.is_open()) {
		while (getline(file, stroka)) {
			cout << stroka << endl;
		}
		file.close();
	}
	else {
		cout << "Файла с сохранением нету" << endl;
	}


}

int main() {
	setlocale(LC_ALL, "Russian");
	bool  cicl = true;
	while (cicl) {
		int vibor;
		cout << "Калькулятор с историей выберите операцию" << endl;
		cout << "1 - Решить задачю" << endl;
		cout << "2 - Посмотреть историю операции" << endl;
		cout << "3 - Выход с калькулятора" << endl;
		cin >> vibor;
		switch (vibor) {
		case 1:
			calculator();
			break;
		case  2:
			saveCalculator();
			break;

		case 3:
			cicl = false;
			break;
		default:
			cout << "Введите от 1 до 3" << endl;
			break;
		}

	}
}