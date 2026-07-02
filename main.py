size = int(input("Enter number of elements: "))

values = list(map(int, input("Enter the elements: ").split()))

goal = int(input("Enter the target: "))

positions = {}

for current_index, current_value in enumerate(values):
    remaining = goal - current_value

    if remaining in positions:
        print(sorted([positions[remaining], current_index]))
        break

    positions[current_value] = current_index
else:
    print(None)