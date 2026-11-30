#include<iostream>
using namespace std;

class expresions {
public:
	string part1;
	string part2;
	string part3;
	string part4;
	string part5;
	string part6;
	string part7;
	string part8;
};
void objpartx(expresions obj, string part) {
	if (obj.part1 == "") {
		obj.part1 = part;
	}
	else if (obj.part2 == "") {
		obj.part2 = part;
	}
	else if (obj.part3 == "") {
		obj.part3 = part;
	}
	else if (obj.part4 == "") {
		obj.part4 = part;
	}
	else if (obj.part5 == "") {
		obj.part5 = part;
	}
	else if (obj.part6 == "") {
		obj.part6 = part;
	}
	else if (obj.part7 == "") {
		obj.part7 = part;
	}
	else if (obj.part8 == "") {
		obj.part8 = part;
	}
}
int main() {
	expresions obj;
	cout << "Welcome to this calculator, it can also do math with imaginary and complex numbers and has a vast range of operations";
	string expresion;
	cout << "\nType a expression: ";
	cin >> expresion;
	string sin = "sin(";
	string cos = "cos(";
	string tan = "tan(";
	string add = "+";
	string sub = "-";
	string multiply = "*";
	string divide = "/";
	string bracket1 = "(";
	string bracket2 = ")";
	string imaginary = "i";
	string sqrt = "sqrt(";
	string cbrt = "cbrt";
	string power = "^";
	string ask = "=?";
	for (int i = 0; i < expresion.length(); i++) {
		char xy = expresion[i];
		switch (xy) {
		case 's':
			if (expresion[i + 1] == 'i') {
				objpartx(obj, sin);
				i = 4;
			}
			else if (expresion[i + 1] == 'q') {
				objpartx(obj, sqrt);
				i = 5;
			}
			else {
				cout << "\nSYNTAX ERROR CSE001";
			}
			break;
		case 'c':
			if (expresion[i + 1] == 'o') {
				objpartx(obj, cos);
				i = 4;
			}
			else if (expresion[i + 1] == 'b') {
				objpartx(obj, cbrt);
				i = 5;
			}
			else {
				cout << "\nSYNTAX ERROR CSE001";
			}
		case 't':
			if (expresion[i + 1] == 'a') {
				objpartx(obj, tan);
				i = 4;
			}
			else {
				cout << "\nSYNTAX ERROR CSE001";
			}
			break;
		case '+':
			objpartx(obj, add);
			break;
		case '-':
			objpartx(obj, sub);
			break;
		case '*':
			objpartx(obj, multiply);
			break;
		case '/':
			objpartx(obj, divide);
			break;
		case '^':
			objpartx(obj, power);
			break;
		case '(':
			objpartx(obj, bracket1);
			break;
		case ')':
			objpartx(obj, bracket2);
			break;
		case 'i':
			objpartx(obj, imaginary);
			break;
		case '0' || '1' || '2' || '3' || '4' || '5' || '6' || '7' || '8' || '9' || '.':
			
		}
		cout << obj.part1 << "\n";
		cout << obj.part2 << "\n";
		cout << obj.part3 << "\n";
		cout << obj.part4 << "\n";
		cout << obj.part5 << "\n";
		cout << obj.part6 << "\n";
		cout << obj.part7 << "\n";
		cout << obj.part8 << "\n";
	}
}
