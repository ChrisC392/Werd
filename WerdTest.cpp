/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, wrong_guess_dst_1){
	Werd game ("Secret");
	string input = "tecret";
	ASSERT_EQ(false, game.guess(input));
	ASSERT_EQ(true, game.m_guesses == 1);
	ASSERT_EQ(true, game.distance(input) == 1)
}

TEST(WerdTest, wrong__guess3){
	Werd game ("Secret");
	ASSERT_EQ(false, game.guess("sec"));
	ASSERT_EQ(false, game.guess("secre"));
	ASSERT_EQ(false, game.guess("foo"));
	ASSERT_EQ(true, game.m_guesses == 3);
}
