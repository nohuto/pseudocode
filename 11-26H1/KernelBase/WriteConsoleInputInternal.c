/*
 * XREFs of WriteConsoleInputInternal @ 0x18016084C
 * Callers:
 *     WriteConsoleInputA @ 0x180160830 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x180160920 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

_BOOL8 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  int v9; // eax
  int v10; // ebx
  ULONG v11; // eax
  _DWORD v13[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-A0h]
  _DWORD v15[3]; // [rsp+50h] [rbp-98h] BYREF
  char v16; // [rsp+5Ch] [rbp-8Ch]
  char v17; // [rsp+5Dh] [rbp-8Bh]

  v13[1] = 0;
  memset_0(v15, 0, 0x64uLL);
  v16 = a5;
  v13[0] = 20 * a3;
  v17 = 1;
  v14 = a2;
  v9 = ConsoleCallServerWithBuffers(a1, v15, 33554448, 8, (__int64)v13, 1u, 0LL, 0);
  v10 = v9;
  *a4 = v15[2];
  if ( v9 < 0 )
  {
    v11 = RtlNtStatusToDosError(v9);
    RtlSetLastWin32Error(v11);
  }
  return v10 >= 0;
}
