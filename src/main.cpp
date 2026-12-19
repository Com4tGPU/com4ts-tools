#include <iostream>
#include <cstdlib>
#include <string>
#include <algorithm>
#include <cmath>
#include <ctime>
#include <limits>
using namespace std;

void clearScreen() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}
void squareNumber() {
	int num;
	clearScreen();
	cout << "\nEnter a number: ";
	cin >> num;
	cout << "\nSquare: " << num * num << endl;
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void sumToN() {
	clearScreen();
	int n;
	cout << "\nEnter N: ";
	cin >> n;
	int sum = 0;
	for (int i = 1; i <= n; i++) sum += i;
	cout << "\nSum: " << sum << endl;
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void TemperatureCalculator() {
	clearScreen();
	cout << "\nwould you like to use fahrenhiet to celcius or vice versa?";
	cout << "\n1. C to F";
	cout << "\n2. F to C";
	cout << "\noption: ";
	char conversion{};
	cin >> conversion;

	if (conversion == '1') {
		cout << "\n";
		cout << "\nenter your tempature in Celsius: ";
		double cTemp{};
		cin >> cTemp;

		cout << "\n" << cTemp << "C = " << cTemp * 9 / 5 + 32 << "F";
		cout << "\npress any key to continue...";
		cin.ignore();
		cin.ignore();
		clearScreen();
	}

	else if (conversion == '2') {
		cout << "\n";
		cout << "\nenter your tempature in Fahrenheit: ";
		double fTemp{};
		cin >> fTemp;
		cout << "\n" << fTemp << "F = " << (fTemp - 32) * 5 / 9 << "C";
		cout << "\npress any key to continue...";
		cin.ignore();
		cin.ignore();
		clearScreen();
	}
}

void factorialCalculator() {
	clearScreen();
	int n;
	cout << "\nEnter a number: ";
	cin >> n;
	unsigned long long factorial = 1;
	for (int i = 1; i <= n; ++i) {
		factorial *= i;
	}
	cout << "\nFactorial of " << n << " = " << factorial << endl;
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void reverseString() {
	clearScreen();
	string str;
	cout << "\nEnter a string: ";
	cin.ignore(); // To ignore the newline character left in the buffer
	getline(cin, str);
	reverse(str.begin(), str.end());
	cout << "\nReversed string: " << str << endl;
	cout << "\npress any key to continue...";
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void basicCalculator() {
	clearScreen();
	double num1, num2;
	char op;
	cout << "\nEnter first number: ";
	cin >> num1;
	cout << "\n" << num1 << "\n";
	cout << "Enter an operator (+, -, *, /): ";
	cin >> op;
	cout << "\n" << num1 << " " << op << "\n";
	cout << "Enter second number: ";
	cin >> num2;
	cout << "\n" << num1 << " " << op << " " << num2;
	switch (op) {
	case '+':
		cout << "\nResult: " << num1 + num2 << endl;
		break;
	case '-':
		cout << "\nResult: " << num1 - num2 << endl;
		break;
	case '*':
		cout << "\nResult: " << num1 * num2 << endl;
		break;
	case '/':
		if (num2 != 0)
			cout << "\nResult: " << num1 / num2 << endl;
		else
			cout << "\nError:\nDivision by zero.\nTry again later." << endl;
		break;
	default:
		cout << "\nInvalid operator!" << endl;
	}
	cout << "\npress any key to continue...";
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void powerCalculator() {
	clearScreen();
	cout << "\nEnter base: ";
	double basenum{};
	cin >> basenum;

	cout << "\nEnter exponent: ";
	double powernum{};
	cin >> powernum;
	double result = pow(basenum, powernum);
	cout << "\n" << basenum << "^" << powernum << " = " << result;
	cout << "\npress any key to continue...";
	cin.ignore();
	cin.ignore();
	clearScreen();
}

void timeAndDate() {
	clearScreen();

	time_t now = time(nullptr);
	char* dateTime = ctime(&now);

	if (dateTime == nullptr) {
		cout << "\nCould not get the current date and time.\n";
	}
	else {
		cout << "\nCurrent date and time: " << dateTime;
	}

	cout << "\nPress Enter to continue...";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cin.get();
	clearScreen();
}

void cmdrunner() {
	clearScreen();
	cout << "what OS are you using? (Windows/Linux/macOS): ";
	cout << "\n1. Windows";
	cout << "\n2. Linux";
	cout << "\n3. macOS";
	cout << "\nEnter your choice: ";
	int osChoice;
	cin >> osChoice;

	if (osChoice == 1) {
		cout << "choose a command to run (e.g., dir, ipconfig, ping): ";
		cout << "\n1. dir";
		cout << "\n2. ipconfig";
		cout << "\n3. ping";
		cout << "\n4. pwd";
		cout << "\n5. ls";
		cout << "\n6. git and gh commands"
		cout << "\nEnter your choice: ";
		powershellchoice{};
		cin >> powershellchoice;

		if (powershellchoice == 1) {
			system("dir");
		}
		else if (powershellchoice == 2) {
			system("ipconfig");
		}
		else if (powershellchoice == 3) {
			cout << "\nEnter the address to ping: ";
			cin.ignore();
			string address;
			getline(cin, address);
			string command = "ping " + address;
			system(command.c_str());
		}
		else if (powershellchoice == 4) {
			system("pwd");
		}
		else if (powershellchoice == 5) {
			system("ls");
		}
		else if (powershellchoice == 6) {
			cout << "\nEnter a git or gh command to run: ";
			cin.ignore();
			string command;
			getline(cin, command);
			system(command.c_str());
		}
		else {
			cout << "\nInvalid choice.\n";
		}
	}
	else if (osChoice == 2 || osChoice == 3) {
		cout << "choose a command to run (e.g., ls, pwd, ping): ";
		cout << "\n1. ls";
		cout << "\n2. pwd";
		cout << "\n3. ping";
		cout << "\n4. git and gh commands";
		cout << "\nEnter your choice: ";
		int linuxchoice{};
		cin >> linuxchoice;

		if (linuxchoice == 1) {
			system("ls");
		}
		else if (linuxchoice == 2) {
			system("pwd");
		}
		else if (linuxchoice == 3) {
			cout << "\nEnter the address to ping: ";
			cin.ignore();
			string address;
			getline(cin, address);
			string command = "ping " + address;
			system(command.c_str());
		}
		else if (linuxchoice == 4) {
			cout << "\nEnter a git or gh command to run: ";
			cin.ignore();
			string command;
			getline(cin, command);
			system(command.c_str());
		}
		else {
			cout << "\nInvalid choice.\n";
		}
	}
	else {
		cout << "\nInvalid choice.\n";
	}
}

int main() {
	int choice;
	do {
		cout << "\ncom4t's network - tools:\n";
		cout << "1. Square a number\n";
		cout << "2. Sum 1 to N\n";
		cout << "3. Temperature converter\n";
		cout << "4. Factorial calculator\n";
		cout << "5. Reverse a string\n";
		cout << "6. Basic calculator\n";
		cout << "7. Exponent calculator\n";
		cout << "8. Time and date\n";
		cout << "9. Command runner\n";
		cout << "0. Exit\n";
		cout << "Choose an option: ";
		cin >> choice;

		switch (choice) {
		case 1: squareNumber(); break;
		case 2: sumToN(); break;
		case 3: TemperatureCalculator(); break;
		case 4: factorialCalculator(); break;
		case 5: reverseString(); break;
		case 6: basicCalculator(); break;
		case 7: powerCalculator(); break;
		case 8: timeAndDate(); break;
		case 9: cmdrunner(); break;
		case 0: cout << "\ngoodbye!"; break;
		default: cout << "Invalid choice.\n";
		}
	} while (choice != 0);
	return 0;
}
