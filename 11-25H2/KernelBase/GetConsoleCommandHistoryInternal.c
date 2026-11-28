/*
 * XREFs of GetConsoleCommandHistoryInternal @ 0x180121500
 * Callers:
 *     GetConsoleCommandHistoryA @ 0x18015B7B0 (GetConsoleCommandHistoryA.c)
 *     GetConsoleCommandHistoryW @ 0x18015B7E0 (GetConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE890 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x180121784 (GetExeName.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall GetConsoleCommandHistoryInternal(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v8; // rdx
  unsigned __int16 ExeName; // ax
  ULONG v10; // ecx
  int v12; // eax
  _DWORD v13[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h]
  _DWORD v15[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h]
  _DWORD v17[3]; // [rsp+68h] [rbp-19h] BYREF
  char v18; // [rsp+74h] [rbp-Dh]

  v15[1] = 0;
  v13[1] = 0;
  memset_0(v17, 0, 0x60uLL);
  LOBYTE(v8) = a4;
  v18 = a4;
  v16 = a3;
  ExeName = GetExeName(a3, v8);
  v15[0] = ExeName;
  if ( !ExeName )
  {
    v10 = 87;
LABEL_3:
    RtlSetLastWin32Error(v10);
    return 0LL;
  }
  v14 = a1;
  v13[0] = a2;
  v12 = ConsoleCallServerWithBuffers(0LL, v17, 50331675, 8, v15, 1u, v13, 1u);
  if ( v12 < 0 )
  {
    v10 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  return v17[2];
}
