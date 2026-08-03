


#include <iostream>
#define MODE 1

using namespace std;

# if MODE==1
int add(int a, int b)
{
		return(a + b);
}
#endif


int main()
{
	int a, b, s;
#if defined MODE
	cout << "we know MODE" << endl;
#else
	cout << "define MODE" << endl;
#endif
#if MODE==0
	cout << "tutorial mode" << endl;
#elif MODE==1
	
	cout << "combat mode" << endl;
	cout << "enter 2 number" << endl;
	cin >> a;
	cin >> b;
	s = add(a, b);
	cout << s;
#else 
#error Unknown mode
#endif
}





