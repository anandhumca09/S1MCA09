class Time:
    def __init__(self, hour, minute, second):
        self.__hour = hour
        self.__minute = minute
        self.__second = second

    def __add__(self, other):
        second = self.__second + other.__second
        minute = self.__minute + other.__minute
        hour = self.__hour + other.__hour

        if second >= 60:
            minute = minute + second // 60
            second = second % 60

        if minute >= 60:
            hour = hour + minute // 60
            minute = minute % 60

        return Time(hour, minute, second)

    def display(self):
        print(self.__hour, "hours", self.__minute,
              "minutes", self.__second, "seconds")

h1 = int(input("Enter first time hours: "))
m1 = int(input("Enter first time minutes: "))
s1 = int(input("Enter first time seconds: "))

h2 = int(input("Enter second time hours: "))
m2 = int(input("Enter second time minutes: "))
s2 = int(input("Enter second time seconds: "))
t1 = Time(h1, m1, s1)
t2 = Time(h2, m2, s2)

t3 = t1 + t2

print("Sum of two times:")
t3.display()
