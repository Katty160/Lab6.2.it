#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.2.it/lab6.2.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMaxOdd_Normal)
		{
			int arr[] = { 4, 7, 12, 15, 9, 22 };

			int result = findMaxOdd(arr, 6);

			Assert::AreEqual(15, result);
		}

		TEST_METHOD(TestMaxOdd_NoOdd)
		{
			int arr[] = { 2, 4, 6, 8, 10 };

			int result = findMaxOdd(arr, 5);

			Assert::AreEqual(-1, result); 
		}
	};
}
