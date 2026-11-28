/*
 * XREFs of ReadConsoleOutputInternal @ 0x1800E6E34
 * Callers:
 *     ReadConsoleOutputW @ 0x1800E6E10 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x1801607C0 (ReadConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800E70F8 (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x1800E7670 (CopyRectangle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(int a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v9; // r11
  __int16 v10; // dx
  __int16 v11; // dx
  __int16 v12; // r9
  unsigned int v13; // ebx
  __int16 v14; // r8
  __int16 v15; // cx
  unsigned int v16; // ecx
  int *v17; // rsi
  NTSTATUS v18; // ebx
  ULONG v20; // eax
  ULONG v21; // eax
  int v22; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v24[2]; // [rsp+4Ch] [rbp-6Dh]
  char v25[8]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v26; // [rsp+68h] [rbp-51h]
  char v27; // [rsp+70h] [rbp-49h]
  int v28; // [rsp+128h] [rbp+6Fh]

  v28 = a4;
  v22 = 0;
  v24[0] = 0LL;
  memset_0(v25, 0, 0x64uLL);
  v9 = *a5;
  v10 = a5[2];
  v27 = a6;
  v11 = v10 - v9 + 1;
  if ( v11 > (__int16)a3 - (__int16)v28 )
    v11 = a3 - v28;
  v12 = a5[1];
  v13 = HIWORD(a4);
  v14 = a5[3] - v12 + 1;
  v15 = HIWORD(a3) - v13;
  WORD1(v26) = v12;
  LOWORD(v26) = v9;
  if ( v14 <= SHIWORD(a3) - (__int16)v13 )
    v15 = v14;
  WORD2(v26) = v11 + v9 - 1;
  HIWORD(v26) = v15 + v12 - 1;
  v16 = 4 * v11 * v15;
  v23 = v16;
  if ( v16 <= 4 )
  {
    v17 = &v22;
    *(_QWORD *)((char *)v24 + 4) = &v22;
  }
  else
  {
    *(_QWORD *)((char *)v24 + 4) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    v17 = *(int **)((char *)v24 + 4);
    if ( !*(_QWORD *)((char *)v24 + 4) )
    {
      v20 = RtlNtStatusToDosError(-1073741801);
      RtlSetLastWin32Error(v20);
      return 0LL;
    }
  }
  v18 = ConsoleCallServerWithBuffers(a1, (unsigned int)v25, 33554451, 10, 0LL, 0, (__int64)&v23, 1);
  if ( v18 >= 0 )
  {
    if ( (__int16)v26 > SWORD2(v26) || SWORD1(v26) > SHIWORD(v26) )
    {
      v18 = -1073741808;
    }
    else
    {
      HIWORD(v28) += WORD1(v26) - a5[1];
      LOWORD(v28) = v26 - *a5 + v28;
      v18 = CopyRectangle(v17, a3, v28);
    }
  }
  if ( v17 != &v22 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  *(_QWORD *)a5 = v26;
  if ( v18 < 0 )
  {
    v21 = RtlNtStatusToDosError(v18);
    RtlSetLastWin32Error(v21);
  }
  return v18 >= 0;
}
