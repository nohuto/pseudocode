/*
 * XREFs of GetConsoleCP @ 0x1800BF9C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 */

UINT __stdcall GetConsoleCP()
{
  NTSTATUS v0; // eax
  ULONG v2; // eax
  _OWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v3, 0, sizeof(v3));
  v0 = ConsoleCallServer(0LL, v3, 0x1000000LL, 8LL);
  if ( v0 >= 0 )
    return DWORD2(v3[0]);
  v2 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v2);
  return 0;
}
