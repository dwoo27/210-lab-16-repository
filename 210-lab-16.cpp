#include <iostream>
#include <iomanip>
using namespace std;

class Color {
	int red; //private by default
	int green;
	int blue;

public:
	Color() { //default constructor
		red = 0;
		green = 0;
		blue = 0;
	}

	Color(int r) { //partial constructor
		red = r;
		green = 0;
		blue = 0;
	}

	Color(int r, int g, int b) { //parameter constructor
		red = r;
		green = g;
		blue = b;
	}
	
	void print();

	int getRed() const; //accessors
	int getGreen() const;
	int getBlue() const;

	void setRed(int); //mutators
	void setGreen(int);
	void setBlue(int);
};

int main()
{
	Color c1; //creating color objects
	Color c2(145);
	Color c3(92, 104, 67);


	cout << "   Red   Green   Blue" << endl;
	cout << "----------------------" << endl;

	c1.print(); //output values
	c2.print();
	c3.print();
}

void Color::print() {
	cout << setw(6) << red << setw(8) << green
		<< setw(8) << blue << endl;
}

int Color::getRed() const {
	return red;
}

int Color::getGreen() const {
	return green;
}

int Color::getBlue() const {
	return blue;
}

void Color::setRed(int red) {
	this->red = red;
}

void Color::setGreen(int green) {
	this->green = green;
}

void Color::setBlue(int blue) {
	this->blue = blue;
}