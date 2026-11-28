/*
 * XREFs of WriteConsoleOutputAttribute @ 0x18015BD60
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800EE7A0 (WriteConsoleOutputString.c)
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
