/*
 * XREFs of WriteConsoleOutputW @ 0x1800E72D0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800E72F4 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputW(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, char))WriteConsoleOutputInternal)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpBuffer,
           dwBufferSize,
           dwBufferCoord,
           (__int64)lpWriteRegion,
           1);
}
