/*
 * XREFs of GetLargestConsoleWindowSize @ 0x1800BF5A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

COORD __stdcall GetLargestConsoleWindowSize(HANDLE hConsoleOutput)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v6; // [rsp+28h] [rbp-70h]

  memset_0(v5, 0, 0x64uLL);
  v2 = ConsoleCallServer(hConsoleOutput, v5, 33554443LL, 4LL);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  return v6;
}
