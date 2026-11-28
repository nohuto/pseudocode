/*
 * XREFs of SetConsoleTextAttribute @ 0x1800BFC60
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  ULONG v6; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  WORD v9; // [rsp+28h] [rbp-70h]

  memset_0(v8, 0, 0x64uLL);
  v9 = wAttributes;
  v4 = ConsoleCallServer(hConsoleOutput, v8, 33554445LL, 2LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v6);
  }
  return v5 >= 0;
}
