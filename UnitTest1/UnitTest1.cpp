#include "pch.h"
#include "CppUnitTest.h"
#include "../labs06_1_it/lab06_1_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestProcessArray)
        {
            // Вхідний масив (різні випадки)
            int arr[8] = { -8, -15, -14, 6, 7, -6, -1, 12 };

            int size = 8;
            int count = 0;
            int sum = 0;

            // Критерій: усі від’ємні, НЕ кратні 3
            // Підходять: -8, -14, -1
            int expected_count = 3;
            int expected_sum = -8 + (-14) + (-1);  // = -23

            int expected_arr[8] = {
                0,    
                -15,   
                0,    
                6,     
                7,    
                -6,    
                0,     
                12    
            };

            process_array(arr, size, count, sum);

            // Перевірка count і sum
            Assert::AreEqual(expected_count, count);
            Assert::AreEqual(expected_sum, sum);

            // Перевірка зміненого масиву
            for (int i = 0; i < size; i++)
            {
                Assert::AreEqual(expected_arr[i], arr[i]);
            }
        }
	};
}
