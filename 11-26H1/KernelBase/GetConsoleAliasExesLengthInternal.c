/*
 * XREFs of GetConsoleAliasExesLengthInternal @ 0x180160160
 * Callers:
 *     GetConsoleAliasExesLengthA @ 0x180160150 (GetConsoleAliasExesLengthA.c)
 *     GetConsoleAliasExesLengthW @ 0x1801601D0 (GetConsoleAliasExesLengthW.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetConsoleAliasExesLengthInternal(char a1)
{
  int v2; // eax
  ULONG v4; // eax
  _DWORD v5[3]; // [rsp+20h] [rbp-68h] BYREF
  char v6; // [rsp+2Ch] [rbp-5Ch]

  memset_0(v5, 0, 0x60uLL);
  v6 = a1;
  v2 = ConsoleCallServer(0LL, v5, 50331669, 8);
  if ( v2 >= 0 )
    return v5[2];
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
