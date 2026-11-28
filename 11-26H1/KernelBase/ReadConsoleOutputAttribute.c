/*
 * XREFs of ReadConsoleOutputAttribute @ 0x1801607F0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x1800E6AC0 (ReadConsoleOutputString.c)
 */

BOOL __stdcall ReadConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        LPWORD lpAttribute,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfAttrsRead)
{
  return ReadConsoleOutputString(
           (int)hConsoleOutput,
           (__int64)lpAttribute,
           nLength,
           2u,
           3,
           *(_DWORD *)&dwReadCoord,
           lpNumberOfAttrsRead);
}
