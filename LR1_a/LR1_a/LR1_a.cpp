
#include <clocale>
#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Ukrainian");

	float a1, a2, b1, b2, c1, c2;
	cout << "Введіть два відрізки сторони а: \n";
	cin >> a1 >> a2;
	cout << "Введіть два відрізки сторони b: \n";
	cin >> b1 >> b2;
	cout << "Введіть два відрізки сторони c: \n";
	cin >> c1 >> c2;
	float l1 = sqrt((a1 + a2) * (b1 + b2) - c1 * c2);
	cout << "Перша бісектриса = " << l1 << endl;
	float l2 = sqrt((a1 + a2) * (c1 + c2) - b1 * b2);
	cout << "Друга бісектриса = " << l2 << endl;
	float l3 = sqrt((c1 + c2) * (b1 + b2) - a1 * a2);
	cout << "Третя бісектриса = " << l3 << endl;
	
	return 0;
}


void a() {
	//Коментар для зміни.... Ноаа зміна №1 Нова зміна №2!
}

