#include<iostream>
#include <iostream>
using namespace std;
class triangle {
private:

	float base;
	float height;

public:
	float area() {
		return .5 * base * height;
	}
	void setbase_height(float a, float b) {
		base = a;
		height = b;
	}
	void print() {
		cout << "base :" << base << endl <<
			"height :" << height << endl <<
			"area :" << area() << endl;
	}
};
int main()
{
	triangle p1;
	p1.area();
	p1.setbase_height(6, 5);
	p1.print();

   
}
