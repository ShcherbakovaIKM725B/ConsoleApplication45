using namespace std;
#include <windows.h>
#include <iostream>
template <class T>
void Sort(T a, T b, T c)
{
	if (a < b && a < c)
	{
		cout << a << " ";
		if (b < c)
		{
			cout << b << " "<<c<<" ";
		}
		else
		{
			cout << c << " " << b << " ";
		}
	}
	else
	{
		if (b < c&&b<a)
		{
			cout << b << " ";
			if (a<c) {
				cout << a << " " << c;
			}
			else
			{
				cout << c << " " << a;
			}
		}
		else
		{
			cout << c << " ";
			if (a < b)
			{
				cout << a << " " << b;
			}
			else
			{
				cout << b << " " << a;
			}
		}
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	cout << "Сортування 4, 6, 5: ";
	Sort(4, 6, 5);
	cout << endl;
	cout << "Сортування 12.5, 3.6, 6.3: ";
	Sort(12.5, 3.6, 6.3);
	cout << endl;
	cout << "Сортування 7.8, 3.0, 16.3: ";
	Sort(7.8, 3.0, 16.3);
	cout << endl;
}
