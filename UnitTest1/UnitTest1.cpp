#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1it/lab8.1it.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCountFunction_VariousCases)
		{
			char s1[] = "lolnorombno";
			int expected1 = 1;
			int actual1 = containsNoOrOn(s1);
			Assert::AreEqual(expected1, actual1);
		}
	};
}