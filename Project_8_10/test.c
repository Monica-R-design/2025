#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

////typedef类型重命名
//typedef unsigned int uint;//类型重命名
//int main()
//{
//	unsigned int num1 = 0;
//	uint num2 = 0;
//
//	return 0;
//}


////static修饰局部变量
//void test()//void不需要返回值
//{
//	static int a = 1;//修饰了局部变量，生命周期变长,但作用域不变   不加static每次调用都会重新定义,结果是十个2，加static每次调用a都在上次的基础上加1
//	a++;
//	printf("%d",  a);
//}
//int main()
//{
//	int i = 0;	
//	while (i < 10)
//	{
//		test();
//		i++;
//	}
//	return 0;
//}


////static修饰全局变量
//static int a = 1;//修饰了全局变量，作用域变小,只能在本文件使用
int main()
{

	return 0;
}