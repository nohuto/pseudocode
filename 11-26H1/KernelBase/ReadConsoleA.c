/*
 * XREFs of ReadConsoleA @ 0x180161180
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x180118C80 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleA(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v6; // ebx

  ConsoleInternal = ReadConsoleInternal(
                      hConsoleInput,
                      (__int64)lpBuffer,
                      nNumberOfCharsToRead,
                      lpNumberOfCharsRead,
                      0LL,
                      0);
  v6 = ConsoleInternal;
  if ( ConsoleInternal >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
  return v6 == -1073741536;
}
