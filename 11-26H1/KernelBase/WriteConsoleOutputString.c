/*
 * XREFs of WriteConsoleOutputString @ 0x1800E6D30
 * Callers:
 *     WriteConsoleOutputCharacterA @ 0x1800E6D00 (WriteConsoleOutputCharacterA.c)
 *     WriteConsoleOutputAttribute @ 0x180160970 (WriteConsoleOutputAttribute.c)
 *     WriteConsoleOutputCharacterW @ 0x1801609B0 (WriteConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

_BOOL8 __fastcall WriteConsoleOutputString(int a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebx
  ULONG v14; // eax
  _DWORD v15[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-A0h]
  _BYTE v17[8]; // [rsp+50h] [rbp-98h] BYREF
  int v18; // [rsp+58h] [rbp-90h]
  int v19; // [rsp+5Ch] [rbp-8Ch]
  int v20; // [rsp+60h] [rbp-88h]

  v15[1] = 0;
  memset_0(v17, 0, 0x64uLL);
  v19 = a5;
  v18 = a6;
  v16 = a2;
  v15[0] = a4 * a3;
  v11 = ConsoleCallServerWithBuffers(a1, (unsigned int)v17, 33554450, 12, (__int64)v15, 1, 0LL, 0);
  v12 = v11;
  *a7 = v20;
  if ( v11 < 0 )
  {
    v14 = RtlNtStatusToDosError(v11);
    RtlSetLastWin32Error(v14);
  }
  return v12 >= 0;
}
