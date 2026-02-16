// Your solution code goes here
class Program
{
   static void Main()
   {

     int n = 3;
     int[,] magic = GenerateMagicSquare(n);

     printMatrix(magic);
     Console.WriteLine("\nIs Magic Square? " + IsMagicSquare(magic));
   }

   // Q2: Generate magic square for odd n using the described algorithm
   static int[,] GenerateMagicSquare(int n)
   {
      if (n % 2 ==0 || n <= 0)
      throw new ArgumentException("n must be positive number. ");
      
      int[,] magic = new int[n, n];
      int num = 1;
        int i = 0;
        int j = n / 2;

        while (num <= n * n)
        {
            magic[i, j] = num;

            int newI = (i - 1 + n) % n; // move up
            int newJ = (j + 1) % n;     // move right

            if (magic[newI, newJ] != 0)
            {
                i = (i + 1) % n; // move down instead
            }
            else
            {
                i = newI;
                j = newJ;
            }

            num++;
        }

        return magic;
    }

    // Q1: Check if a matrix is a magic square (includes 1..n^2 uniqueness check)
    static bool IsMagicSquare(int[,] matrix)
    {
        int n = matrix.GetLength(0);

        if (n != matrix.GetLength(1))
            return false;

        int expectedSum = n * (n * n + 1) / 2;

        HashSet<int> seen = new HashSet<int>();

        // Check rows and uniqueness
        for (int i = 0; i < n; i++)
        {
            int rowSum = 0;
            for (int j = 0; j < n; j++)
            {
                int value = matrix[i, j];

                if (value < 1 || value > n * n || seen.Contains(value))
                    return false;

                seen.Add(value);
                rowSum += value;
            }

            if (rowSum != expectedSum)
                return false;
        }

        // Check columns
        for (int j = 0; j < n; j++)
        {
            int colSum = 0;
            for (int i = 0; i < n; i++)
            {
                colSum += matrix[i, j];
            }

            if (colSum != expectedSum)
                return false;
        }

        // Check diagonals
        int diag1 = 0, diag2 = 0;
        for (int i = 0; i < n; i++)
        {
            diag1 += matrix[i, i];
            diag2 += matrix[i, n - 1 - i];
            
         4  9  2
         3  5  7
         8  1  6

        }

        if (diag1 != expectedSum || diag2 != expectedSum)
            return false;

        return true;
    }

    static void PrintMatrix(int[,] matrix)
    {
        int n = matrix.GetLength(0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                Console.Write(matrix[i, j].ToString().PadLeft(4));
            }
            Console.WriteLine();
        }
    }
}

           
 
        return magic;


   // Q1: Check if a matrix is a magic square (includes 1..n^2 uniqueness check)
   static bool IsMagicSquare(int[,] matrix)
   
    static bool IsMagicSquare(int[,] matrix)
    {
        int n = matrix.GetLength(0);

        if (n != matrix.GetLength(1))
            return false;

        int expectedSum = n * (n * n + 1) / 2;

        HashSet<int> seen = new HashSet<int>();

        // Check rows and uniqueness
        for (int i = 0; i < n; i++)
        {
            int rowSum = 0;
            for (int j = 0; j < n; j++)
            {
                int value = matrix[i, j];

                if (value < 1 || value > n * n || seen.Contains(value))
                    return false;

                seen.Add(value);
                rowSum += value;
            }

            if (rowSum != expectedSum)
                return false;
        }

        // Check columns
        for (int j = 0; j < n; j++)
        {
            int colSum = 0;
            for (int i = 0; i < n; i++)
            {
                colSum += matrix[i, j];
            }

            if (colSum != expectedSum)
                return false;
        }

        // Check diagonals
        int diag1 = 0, diag2 = 0;
        for (int i = 0; i < n; i++)
        {
            diag1 += matrix[i, i];
            diag2 += matrix[i, n - 1 - i];
        }

        if (diag1 != expectedSum || diag2 != expectedSum)
            return false;

        return true;
    }

    static void PrintMatrix(int[,] matrix)
    {
        int n = matrix.GetLength(0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                Console.Write(matrix[i, j].ToString().PadLeft(4));
            }
            Console.WriteLine();
        }
    }

