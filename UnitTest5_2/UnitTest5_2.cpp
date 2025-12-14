#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../Lab5_2/lab5_2.cpp"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            double x = 0.5;
            double eps = 1e-8;
            int n = 0;
            double s = 0;

            double expected = log(1.0 + x);

            Assert::AreEqual(expected, S(x, eps, n, s), 1e-6);
        }
    };
}
