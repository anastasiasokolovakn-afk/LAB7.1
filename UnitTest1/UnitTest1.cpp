#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB7.1/LAB7.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestChange)
        {
            const int rowCount = 2;
            const int colCount = 3;

            int** t = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                t[i] = new int[colCount];

            t[0][0] = 1; t[0][1] = 2; t[0][2] = 3;
            t[1][0] = 4; t[1][1] = 5; t[1][2] = 6;

            Change(t, 0, 1, colCount);

            Assert::AreEqual(4, t[0][0]);
            Assert::AreEqual(1, t[1][0]);

            for (int i = 0; i < rowCount; i++)
                delete[] t[i];
            delete[] t;
        }

        TEST_METHOD(TestCalc)
        {
            const int rowCount = 1;
            const int colCount = 4;

            int** t = new int* [rowCount];
            t[0] = new int[colCount] { -3, -4, -5, 8 };

            int S = 0;
            int k = 0;

            Calc(t, rowCount, colCount, S, k);

            Assert::AreEqual(-8, S); 
            Assert::AreEqual(2, k);
            Assert::AreEqual(0, t[0][0]);
            Assert::AreEqual(0, t[0][2]);

            delete[] t[0];
            delete[] t;
        }

        TEST_METHOD(TestSort)
        {
            const int rowCount = 3;
            const int colCount = 3;

            int** t = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                t[i] = new int[colCount];

            t[0][0] = 5; t[0][1] = 0; t[0][2] = 0;
            t[1][0] = 1; t[1][1] = 0; t[1][2] = 0;
            t[2][0] = 3; t[2][1] = 0; t[2][2] = 0;

            Sort(t, rowCount, colCount);

            Assert::AreEqual(1, t[0][0]);
            Assert::AreEqual(3, t[1][0]);
            Assert::AreEqual(5, t[2][0]);

            for (int i = 0; i < rowCount; i++)
                delete[] t[i];
            delete[] t;
        }
	};
}
