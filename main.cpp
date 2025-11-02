#include "queue.h"

int main()
{
	TStack<int> test(4);
	test.Push(0);
	test.Push(1);
	TStack<int> test2(test);
	std::cout << (test == test2);
	test.Pop();
	int val = test2.Pop();
	std::cout << val;
	int val2 = test2.Pop();
	std::cout << val2;
	TStack<int> a;
	TStack<int> b(5);
	TStack<int> c(b);
	TStack<int> d = b;
	if (d == b)
	{
		if (c == b)
		{
			std::cout << "1" << std::endl;
		}
	}
	
	return 0;
}
