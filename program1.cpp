import random

def play_game():
    print("=" * 45)
    print("     NUMBER GUESSING GAME   ")
    print("=" * 45)
    print("  I've picked a number between 1 and 50.")
    print("  You have 4 attempts. Good luck!\n")

    secret = random.randint(1, 50)
    max_attempts = 4

    for attempt in range(1, max_attempts + 1):
        print(f"--- Attempt {attempt} of {max_attempts} ---")

        while True:
            try:
                guess = int(input("  Enter your guess: "))
                if 1 <= guess <= 50:
                    break
                else:
                    print("Please enter a number between 1 and 50.")
            except ValueError:
                print("Invalid input. Please enter a whole number.")

        if guess == secret:
            print("\n" + "=" * 45)
            print(f"  🎉 CONGRATULATIONS! You guessed it!")
            print(f"he number was: {secret}")
            print(f"Solved in {attempt} attempt(s)!")
            print("=" * 45)
            return

        if guess < secret:
            print("Too LOW! Go higher.\n")
        else:
            print("Too HIGH! Go lower.\n")

    print("\n" + "=" * 45)
    print("GAME OVER! No attempts remaining.")
    print(f"The secret number was: {secret}")
    print("=" * 45)

if __name__ == "__main__":
    play_game()
