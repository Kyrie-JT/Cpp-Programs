#include <iostream>
using namespace std;




void Function() {
	static int i = 0;
	i++;
	std::cout << i << std::endl;
};


/*单实例类*/

//在这种写法中，一开始并未为singleton类创建一个实例，而是进入Get函数之后才创建实例
//这种方式节省了内存。同时，static关键字保证了Get函数不需要以来singleton实例而存在，它在全局
//存在，只是被封装进了singleton类中
class singleton {
private:
	static singleton* s_instance;
public:
	static singleton& Get() { return *s_instance;}
	
	void Hello() {};
};
singleton* singleton::s_instance = nullptr;

//第二种
class Singleton {
public:
	static Singleton& Get()
	{
		static Singleton instance;
		return instance;
	}
public:
	void Hello() { cout << "Hello!" << endl; }
};

/*构造函数与析构函数*/
class Log {
public:
	Log() = delete;

	void Write() {

	}
};//只能Log::方法调用函数，无法创建实例

class Entity {
public:
	float X, Y;

	Entity() {
		X = 0.00f;
		Y = 0.00f;
		cout << "Entity created!" << endl;
	}

	Entity(float x,float y) {
		X = x;
		Y = y;
	}
	~Entity()
	{
		cout << "Entity destructed!" << endl;
		
	}

	void Print()
	{
		std::cout << X << ", " << Y << std::endl;
	}
};

/*继承*/

void main() {
	
	Function();
	Singleton::Get().Hello();
	Entity t;
	t.Print();
}