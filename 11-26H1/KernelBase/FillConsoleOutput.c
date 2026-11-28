/*
 * XREFs of FillConsoleOutput @ 0x1800E0680
 * Callers:
 *     FillConsoleOutputCharacterA @ 0x18012D020 (FillConsoleOutputCharacterA.c)
 *     FillConsoleOutputAttribute @ 0x180160710 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterW @ 0x180160740 (FillConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

_BOOL8 __fastcall FillConsoleOutput(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  ULONG v12; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-98h] BYREF
  int v15; // [rsp+28h] [rbp-90h]
  int v16; // [rsp+2Ch] [rbp-8Ch]
  __int16 v17; // [rsp+30h] [rbp-88h]
  int v18; // [rsp+34h] [rbp-84h]

  memset_0(v14, 0, 0x64uLL);
  v15 = a5;
  v18 = a3;
  v16 = a4;
  v17 = a2;
  v10 = ConsoleCallServer(a1, v14, 0x2000000LL, 16LL);
  v11 = v10;
  *a6 = v18;
  if ( v10 < 0 )
  {
    v12 = RtlNtStatusToDosError(v10);
    RtlSetLastWin32Error(v12);
  }
  return v11 >= 0;
}
