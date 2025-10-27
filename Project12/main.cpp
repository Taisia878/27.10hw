#include<iostream>
using namespace std;
class Point
{
	int x;
	int y;
public:
	// Конструкторы, ввод,вывод, геттер, сеттер
	Point(int a, int b) :x(a), y(b) {}
	void Init(int _a, int _b);
	void InitRandom();
	void Output();
};
template<class T1, class T2>
class Numbers
{
	T1 a;
	T2 b;
public:
	Numbers();
	Numbers(T1 _a, T2 _b);
	void Init(T1 _a, T2 _b);
	void InitRandom();
	void Output();
	/// реализовать аксессоры (getter, setter)
	int GetX() { return x; }
	int GetY() { return y; }
};
ostream& operator<<(ostream& os, Point& obj)
{
	os << obj.GetX() << "\t" << obj.GetY() << endl;
	return os;
}
template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
	a = 0;
	b = 0;
}
template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}
template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
	a = rand() % 100;
	b = rand() % 100;
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << a << "\t" << b << endl;
}



void Point::Init(int _a, int _b)
{
	x = _a;
	y = _b;
}

void Point::InitRandom()
{
	x = rand() % 100;
	y = rand() % 100;
}

void Point::Output()
{
	cout << x << "\t" << y << endl;
}

int main()
{
	Numbers<int, double> obj1(10, 2.5);
	obj1.Output();

	Numbers<Point, Point> obj2(Point(1, 2), Point(3, 4));
	obj2.InitRandom();
	obj2.Output();


	Point obj3(10, 2.5);
	obj3.Output();
	obj3.InitRandom();
	obj3.Output();

}


