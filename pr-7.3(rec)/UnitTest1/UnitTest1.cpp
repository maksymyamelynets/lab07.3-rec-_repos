#include "pch.h"
#include "CppUnitTest.h"
#include "../pr-7.3(rec)/.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int rows = 3, cols = 3;
			int** a = new int* [rows];
			for (int i = 0; i < rows; i++)
				a[i] = new int[cols];

			// Встановимо значення вручну:
			// Один стовпець (0-й) має нуль і два додатних елементи
			// Інші стовпці без нулів
			int data[3][3] = {
				{ 0,  2, -3 },
				{ 4,  1,  5 },
				{ 6, -1,  2 }
			};

			for (int i = 0; i < rows; i++)
				for (int j = 0; j < cols; j++)
					a[i][j] = data[i][j];

			int count = 0;
			bool result = false;

			Part1_CountCols(a, rows, cols, count, result, 0);

			Assert::IsTrue(result);       // Повинен знайти хоча б один нуль
			Assert::AreEqual(2, count);   // У стовпці з нулем є 2 додатних числа (4 і 6)

			// Очищення
			for (int i = 0; i < rows; i++)
				delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_Part2_SaddlePoints)
		{
			const int rows = 3, cols = 3;
			int** a = new int* [rows];
			for (int i = 0; i < rows; i++)
				a[i] = new int[cols];

			int data[3][3] = {
				{ 3, 1, 4 },
				{ 2, 5, 7 },
				{ 6, 5, 9 }
			};

			for (int i = 0; i < rows; i++)
				for (int j = 0; j < cols; j++)
					a[i][j] = data[i][j];

			int No = 0;
			Part2_SaddlePointRows(a, rows, cols, No, 0);

			Assert::AreEqual(1, No); 

			for (int i = 0; i < rows; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}