/*
 * XREFs of WriteConsoleOutputAttribute @ 0x180160970
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800E6D30 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        const WORD *lpAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return WriteConsoleOutputString(
           (int)hConsoleOutput,
           (__int64)lpAttribute,
           nLength,
           2,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}
