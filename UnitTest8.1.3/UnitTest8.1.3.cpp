#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_8.1.char/lab_08_1_char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest813
{
	TEST_CLASS(UnitTest813)
	{
	public:

		TEST_METHOD(TestFindThirdComma)
		{
			char str1[] = "a,b,c,d,e";
			int index = FindThirdComma(str1);
			Assert::AreEqual(5, index);
		}

		TEST_METHOD(TestChange)
		{
			char str[101];
			strcpy(str, "a,b,c");
			const char* expected = "a**b**c";

			char* result = Change(str);

			Assert::AreEqual(0, strcmp(result, expected));
		}
	};
}


