#include <iostream>
using namespace std;

//1
//#include <cmath>

//struct Point {
//	double x;
//	double y;
//};
//
//double distance(Point p1, Point p2) {
//	return sqrt((p2.x - p1.x) * (p2.x - p1.x) +
//		(p2.y - p1.y) * (p2.y - p1.y));
//}
//
//int main()
//{
//	Point A, B;
//
//	cout << "Enter first point coordinates (x, y): ";
//	cin >> A.x >> A.y;
//
//	cout << "Enter second point coordinates (x, y): ";
//	cin >> B.x >> B.y;
//
//	cout << "Distance: " << distance(A, B) << endl;
//	return 0;
//}

//2

//struct Fraction {
//	int numerator;
//	int denominator;
//};
//
//int gcd(int a, int b) {
//	while (b != 0) {
//		int temp = b;
//		b = a % b;
//		a = temp;
//	}
//
//	return a;
//}
//
//void simplify(Fraction& f) {
//	int divisor = gcd(abs(f.numerator), abs(f.denominator));
//
//	f.numerator /= divisor;
//	f.denominator /= divisor;
//
//	if (f.denominator < 0) {
//		f.numerator *= -1;
//		f.denominator *= -1;
//	}
//}
//
//Fraction add(Fraction a, Fraction b) {
//    Fraction result;
//    result.numerator = a.numerator * b.denominator
//		+ b.numerator * a.denominator;
//    result.denominator = a.denominator * b.denominator;
//    simplify(result);
//    return result;
//}
//
//Fraction subtract(Fraction a, Fraction b) {
//	Fraction result;
//	result.numerator = a.numerator * b.denominator
//		- b.numerator * a.denominator;
//	result.denominator = a.denominator * b.denominator;
//	simplify(result);
//	return result;
//}
//
//Fraction multiply(Fraction a, Fraction b) {
//	Fraction result;
//	result.numerator = a.numerator * b.numerator;
//	result.denominator = a.denominator * b.denominator;
//	simplify(result);
//	return result;
//}
//
//Fraction divide(Fraction a, Fraction b) {
//	Fraction result;
//	result.numerator = a.numerator * b.denominator;
//	result.denominator = a.denominator * b.numerator;
//	simplify(result);
//	return result;
//}
//
//void printFraction(Fraction f) {
//	if (abs(f.numerator) < abs(f.denominator)) {
//		cout << f.numerator << "/" << f.denominator;
//	}
//
//	else {
//		int integerPart = f.numerator / f.denominator;
//		int remainder = abs(f.numerator % f.denominator);
//
//		if (remainder == 0)
//			cout << integerPart;
//		else
//			cout << integerPart << " " << remainder
//			<< "/" << f.denominator;
//	}
//}
//
//int main() {
//	Fraction a, b;
//
//	cout << "Enter first fraction (numerator / denominator): ";
//	cin >> a.numerator >> a.denominator;
//
//	cout << "Enter second fraction (numerator / denominator): ";
//	cin >> b.numerator >> b.denominator;
//
//	Fraction sum = add(a, b);
//	Fraction diff = subtract(a, b);
//	Fraction prod = multiply(a, b);
//	Fraction quot = divide(a, b);
//
//	cout << "Amount: \n";
//	printFraction(sum);
//
//	cout << "\nDifference: \n";
//	printFraction(diff);
//
//	cout << "\nProduct: \n";
//	printFraction(prod);
//
//	cout << "\nQuote: \n";
//	printFraction(quot);
//
//	return 0;
//}

// 3

//struct WashingMachine {
//	char brand[30];
//	char color[20];
//	double width;
//	double length;
//	double height;
//	int power;
//	int spinSpeed;
//	int temperature;
//};
//
//int main() {
//	WashingMachine wm;
//
//	cout << "Enter a brand: ";
//	cin >> wm.brand;
//
//	cout << "Enter the color: ";
//	cin >> wm.color;
//
//	cout << "Enter width: ";
//	cin >> wm.width;
//
//	cout << "Enter height: ";
//	cin >> wm.height;
//
//	cout << "Enter the power (Wt): ";
//	cin >> wm.power;
//
//	cout << "Enter spin speed: ";
//	cin >> wm.spinSpeed;
//
//	cout << "Enter a temperature: ";
//	cin >> wm.temperature;
//
//	cout << "\nWashing machine characteristics:\n";
//	cout << "Brand: " << wm.brand << endl;
//	cout << "Color: " << wm.color << endl;
//	cout << "Width: " << wm.width << endl;
//	cout << "Length: " << wm.length << endl;
//	cout << "Height: " << wm.height << endl;
//	cout << "Power: " << wm.power << endl;
//	cout << "Spin speed: " << wm.spinSpeed << endl;
//	cout << "Temperature: " << wm.temperature << endl;
//
//	return 0;
//}

//4

//struct Animal {
//	char name[50];
//	int species;
//	char nickname[50];
//};
//
//void inputAnimal(Animal& a) {
//	cout << "Enter animal name: ";
//	cin >> a.name;
//
//	cout << "Enter animal species: ";
//	cout << "1 - dog\n";
//	cout << "2 - cat\n";
//	cout << "3 - cow\n";
//	cout << "4 - duck\n";
//	cin >> a.species;
//
//	cout << "Enter animal nickname: ";
//	cin >> a.nickname;
//}
//
//void printAnimal(const Animal& a) {
//	cout << "Information about animal: \n";
//	cout << "Name: " << a.name << endl;
//	cout << "Nickname: " << a.nickname << endl;
//	cout << "Species: ";
//	switch (a.species) {
//	case 1:
//		cout << "Dog";
//		break;
//	case 2:
//		cout << "Cat";
//		break;
//	case 3:
//		cout << "Cow";
//		break;
//	case 4:
//		cout << "Duck";
//		break;
//	default:
//		cout << "Unknown animal";
//	}
//
//	cout << endl;
//}
//
//void makeSound(const Animal& a) {
//	cout << "Animal sound: ";
//
//	switch (a.species) {
//	case 1:
//		cout << "Woof-woof!";
//		break;
//	case 2:
//		cout << "Meow!";
//		break;
//	case 3:
//		cout << "Moo!";
//		break;
//	default:
//		cout << "Unknown sound";
//	}
//
//	cout << endl;
//}
//
//int main() {
//	Animal animal;
//
//	inputAnimal(animal);
//	printAnimal(animal);
//	makeSound(animal);
//
//	return 0;
//}

//5

//union Integer
//{
//    int signedValue;
//    unsigned int unsignedValue;
//};
//
//int main()
//{
//    Integer num;
//
//    cout << "Enter the signed value: ";
//    cin >> num.signedValue;
//
//    cout << "\nLike signed: " << num.signedValue << endl;
//    cout << "Like unsigned: " << num.unsignedValue << endl;
//
//    cout << "\nEnter the unsigned value: ";
//    cin >> num.unsignedValue;
//
//    cout << "\nLike unsigned: " << num.unsignedValue << endl;
//    cout << "Like signed: " << num.signedValue << endl;
//
//    return 0;
//}