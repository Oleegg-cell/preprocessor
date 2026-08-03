#include <iostream>
using namespace std;
#define SUB(k,l) ((k)-(l))



int main()
{
	int a = 6;
	int b = 5;
	int c = 2;
	cout << SUB(a, b) << endl;
	cout << SUB(a, b) * c << endl;
	cout << SUB(a, b + c)*c << endl;
}



