/*
 * XREFs of ScrollConsoleScreenBufferInternal @ 0x1800E0754
 * Callers:
 *     ScrollConsoleScreenBufferW @ 0x1800E0730 (ScrollConsoleScreenBufferW.c)
 *     ScrollConsoleScreenBufferA @ 0x180160D70 (ScrollConsoleScreenBufferA.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

_BOOL8 __fastcall ScrollConsoleScreenBufferInternal(__int64 a1, __int64 *a2, __int64 *a3, int a4, int *a5, char a6)
{
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  ULONG v12; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+30h] [rbp-88h]
  char v17; // [rsp+38h] [rbp-80h]
  char v18; // [rsp+39h] [rbp-7Fh]
  int v19; // [rsp+3Ah] [rbp-7Eh]
  int v20; // [rsp+3Eh] [rbp-7Ah]

  memset_0(v14, 0, 0x64uLL);
  v18 = a6;
  v15 = *a2;
  if ( a3 )
  {
    v16 = *a3;
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  v19 = a4;
  v20 = *a5;
  v10 = ConsoleCallServer(a1, v14, 33554444LL, 26LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = RtlNtStatusToDosError(v10);
    RtlSetLastWin32Error(v12);
  }
  return v11 >= 0;
}
