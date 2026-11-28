/*
 * XREFs of SetConsoleOutputCP @ 0x1800BF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     SetTEBLangID @ 0x1800C04A0 (SetTEBLangID.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleOutputCP(UINT wCodePageID)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v7; // [rsp+28h] [rbp-70h]
  char v8; // [rsp+2Ch] [rbp-6Ch]

  memset_0(v6, 0, 0x64uLL);
  v8 = 1;
  v7 = wCodePageID;
  v2 = ConsoleCallServer(0LL, v6, 33554436LL, 8LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v5);
  }
  else
  {
    SetTEBLangID();
  }
  return v3 >= 0;
}
