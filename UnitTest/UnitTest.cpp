#include "pch.h"
#include "CppUnitTest.h"
#include <random>
#include "../LB05.5/lab05.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			unsigned int V1 = 1, V2 = 1, a = 2, b = 3, c = 4, m = 100;
			Assert::AreEqual(V(a, b, c, m, V1, V2, 0), 9);
		}
	};
}
