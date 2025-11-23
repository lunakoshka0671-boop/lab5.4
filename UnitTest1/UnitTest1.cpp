#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.4/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int K = 1;
			int N = 5;

			// обчислюємо очікуване значення ітеративно
			double expected = 1.0;
			for (int j = K; j <= N; j++)
				expected *= sqrt((1.0 * j * j) / (1.0 + exp(-1.0 * j)));
			Assert::AreEqual(expected, P0(K, N), 1e-12, L"P0 не збігається");
			Assert::AreEqual(expected, P1(K, N, K), 1e-12, L"P1 не збігається");
			Assert::AreEqual(expected, P2(K, N, N), 1e-12, L"P2 не збігається");
			Assert::AreEqual(expected, P3(K, N, K, 1.0), 1e-12, L"P3 не збігається");
			Assert::AreEqual(expected, P4(K, N, N, 1.0), 1e-12, L"P4 не збігається");
		}
	};
}
		