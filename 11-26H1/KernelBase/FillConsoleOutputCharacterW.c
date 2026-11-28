/*
 * XREFs of FillConsoleOutputCharacterW @ 0x180160740
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800E0680 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        WCHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           2,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
