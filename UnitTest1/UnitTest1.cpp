#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr6.1/Pr6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Test_IsMatch)
		{
			Assert::IsTrue(IsMatch(-5));
			Assert::IsTrue(IsMatch(3));
			Assert::IsFalse(IsMatch(4));
		}

		TEST_METHOD(Test_Sum)
		{
			int a[] = { -2, 3, 4, -5, 6, 7 };
			Assert::AreEqual(-2 + 3 - 5 + 7, Sum(a, 6));
		}

		TEST_METHOD(Test_Count)
		{
			int a[] = { -2, 3, 4, -5, 6, 7 };
			Assert::AreEqual(4, Count(a, 6));
		}

		TEST_METHOD(Test_Replace)
		{
			int a[] = { -2, 3, 4, -5, 6, 7 };
			int exp[] = { 0, 0, 4, 0, 6, 0 };
			Replace(a, 6);
			for (int i = 0; i < 6; i++)
				Assert::AreEqual(exp[i], a[i]);
		}
	};
}
