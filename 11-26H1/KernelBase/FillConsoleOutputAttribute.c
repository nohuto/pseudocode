/*
 * XREFs of FillConsoleOutputAttribute @ 0x180160710
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800E0680 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        WORD wAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           wAttribute,
           nLength,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}
