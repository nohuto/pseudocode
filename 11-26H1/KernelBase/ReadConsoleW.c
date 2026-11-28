/*
 * XREFs of ReadConsoleW @ 0x180118C30
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x180118C80 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleW(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v6; // ebx

  ConsoleInternal = ReadConsoleInternal(hConsoleInput, (__int64)pInputControl, 1);
  v6 = ConsoleInternal;
  if ( ConsoleInternal >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
  return v6 == -1073741536;
}
