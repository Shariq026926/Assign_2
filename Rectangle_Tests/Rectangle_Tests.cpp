#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

extern "C" {
#include "../BCSRec/main.h"
}

namespace RectangleTests
{
    TEST_CLASS(Task1)
    {
    public:
        TEST_METHOD(Area_1)
        {
            int length = 10, width = 5;
            int got = getArea(&length, &width);
            Assert::AreEqual(50, got);
        }

        TEST_METHOD(Perimeter_1)
        {
            int length = 10, width = 5;
            int got = getPerimeter(&length, &width);
            Assert::AreEqual(2 * (length + width), got);
        }
    };

    TEST_CLASS(Task2_SetLength)
    {
    public:
        TEST_METHOD(SetLength_Valid)
        {
            int length = 1;
            setLength(25, &length);
            Assert::AreEqual(25, length);
        }

        TEST_METHOD(SetLength_BelowMin)
        {
            int length = 5;
            setLength(0, &length);
            Assert::AreEqual(5, length);
        }

        TEST_METHOD(SetLength_AboveMax)
        {
            int length = 50;
            setLength(100, &length);
            Assert::AreEqual(50, length);
        }
    };

    TEST_CLASS(Task2_SetWidth)
    {
    public:
        TEST_METHOD(SetWidth_Valid)
        {
            int width = 1;
            setWidth(40, &width);
            Assert::AreEqual(40, width);
        }

        TEST_METHOD(SetWidth_Min)
        {
            int width = 10;
            setWidth(1, &width);
            Assert::AreEqual(1, width);
        }

        TEST_METHOD(SetWidth_AboveMax)
        {
            int width = 20;
            setWidth(100, &width);
            Assert::AreEqual(20, width);
        }
    };
}