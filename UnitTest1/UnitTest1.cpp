#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_8.1.r/lab.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern void CountSymbols(const char* str, int i, int& p, int& m, int& e);
extern char* ReplacePairs(char* dest, const char* str, int i, int j);

namespace UnitTestRecursive
{
	TEST_CLASS(UnitTestRecursive)
	{
	public:

		TEST_METHOD(TestCountSymbols)
		{
			char str[] = "++--==+";
			int p = 0, m = 0, e = 0;

			CountSymbols(str, 0, p, m, e);

			Assert::AreEqual(3, p);
			Assert::AreEqual(2, m);
			Assert::AreEqual(2, e);
		}

		TEST_METHOD(TestReplacePairs)
		{
			char str[] = "++--==";
			char dest[100];

			ReplacePairs(dest, str, 0, 0);

			Assert::AreEqual(string("*********"), string(dest));
		}
	};
}