// tests/test_math.cpp
#include <gtest/gtest.h>
#include "../include/math.hh"

TEST(MathTest, AddPositiveNumbers) {
    EXPECT_EQ(add(2, 3), 5);
}

TEST(MathTest, AddNegativeNumbers) {
    EXPECT_EQ(add(-2, -3), -5);
}

TEST(MathTest, SubtractNumbers) {
    EXPECT_EQ(subtract(10, 4), 6);
}
