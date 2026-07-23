#define _CRT_SECURE_NO_WARNINGS 1


//编译器和链接器
/*
C语言是一门编译型的计算机语言，源程序为.c后缀的文件为文本文件本身无法直接运行
必须通过编译器和链接器的处理 生成二进制的可执行文件才能运行

每个.c文件单独经过编译器的编译生成对应的目标文件.obj
各个目标文件和库文件通过链接器的链接生成对应的二进制可执行程序


.c源文件 -> 编译生成.obj -> 链接 -> 可执行程序

*/

//第一个C语言程序
/*
main函数
main函数是程序的入口
main函数有且仅有一个
一个项目中可以有多个.c文件，但是只能有一个main函数

*/

//#include <stdio.h>
//
////int - 返回类型为整型 return 0返回一个整数0 表示程序正常终止返回则返回0
//int main()
//{
//	printf("hello C");
//	return 0;
//}



//程序从main函数的第一行开始执行
//#include <stdio.h>
//
//int main()
//{
//	printf("hello 1");
//	printf("hello 2");
//	printf("hello 3");
//	printf("hello 4");
//	printf("hello 5");
//	return 0;
//}


//main函数的标准写法

//int main()
//{
//	//代码....
//	return 0;
//}


//#include <stdio.h>
//
//int main()
//{
//	printf("hello 1\n");// \n换行
//	printf("hello 2\n");
//	printf("hello 3\n");
//	printf("hello 4\n");
//	printf("hello 5\n");
//
//	return 0;
//}


//关键字
/*
创建的标识符不能和关键字重复
关键字不能自己创建

int if while return 等等

*/



//库函数和头文件
/*
库函数是C语言标准库中提供的一系列函数，由各个C语言编译器厂商实现的
库函数的使用需要包含对应的头文件


*/

//#include <stdio.h>
/*
stdio standard input output 标准输入输出
*/

////printf() 用于屏幕的打印输出
//int main()
//{
//	//双引号引起来的叫做字符串 "abc"
//	//单引号引起来的叫做字符 'a'
//	printf("hello C\n");
//	return 0;
//}


//占位符

//#include <stdio.h>
//
///*
//%d - 打印整数
//%c - 打印字符
//%f - 打印浮点数
//
//*/
//int main()
//{
//	printf("%d\n", 100);
//	printf("%d\n", 200);
//
//	printf("%c\n", 'x');
//	printf("%f\n", 3.14159);//打印默认小数点后六位
//	return 0;
//}


//注释 - 用于解释代码的逻辑和功能或者注意事项
/*
1.提高代码的可读性 方便自己和他人理解
2.临时屏蔽某段代码（调试时常用）

*/

//注释的形式
// 1./* */这种多行注释的形式 - 不支持嵌套注释
// 2.// 单行注释的形式