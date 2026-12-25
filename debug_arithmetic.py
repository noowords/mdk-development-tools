try:
    a = float(input("Первое число: "))
    b = float(input("Второе число: "))
except ValueError:
    print("Ошибка: нужно ввести число")
else:
    breakpoint()
    print("Сумма:", a + b)
    print("Разность:", a - b)
    print("Произведение:", a * b)
