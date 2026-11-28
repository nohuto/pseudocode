/*
 * XREFs of ReadConsoleOutputInternal @ 0x1800E8984
 * Callers:
 *     ReadConsoleOutputW @ 0x1800E8960 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x18015BBA0 (ReadConsoleOutputA.c)
 * Callees:
 *     CopyRectangle @ 0x1800E9094 (CopyRectangle.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v9; // r10
  __int16 v10; // r12
  __int16 v11; // dx
  __int16 v12; // r9
  __int16 v13; // r8
  unsigned int v14; // ebx
  __int16 v15; // cx
  unsigned int v16; // ebx
  int *Heap; // rsi
  HANDLE ConsoleHandle; // r15
  int v19; // ebx
  __int16 v20; // dx
  __int16 v21; // cx
  ULONG v23; // eax
  ULONG v24; // eax
  int v25; // [rsp+50h] [rbp-B0h]
  __int16 v26; // [rsp+52h] [rbp-AEh]
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v28; // [rsp+60h] [rbp-A0h]
  __int16 v29; // [rsp+62h] [rbp-9Eh]
  __int16 v30; // [rsp+64h] [rbp-9Ch]
  __int16 v31; // [rsp+66h] [rbp-9Ah]
  __int64 v32; // [rsp+68h] [rbp-98h]
  _DWORD v33[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  char v35; // [rsp+80h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  __int64 InputBuffer; // [rsp+F0h] [rbp-10h] BYREF
  int v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+FCh] [rbp-4h]
  int v40; // [rsp+100h] [rbp+0h]
  _DWORD *v41; // [rsp+108h] [rbp+8h]
  int v42; // [rsp+110h] [rbp+10h]
  __int64 *v43; // [rsp+118h] [rbp+18h]
  unsigned int v44; // [rsp+120h] [rbp+20h]
  int *v45; // [rsp+128h] [rbp+28h]

  v27 = 0;
  v32 = a2;
  v26 = HIWORD(a4);
  memset_0(v33, 0, 0x64uLL);
  v9 = *a5;
  v10 = a4;
  v11 = a5[2] - *a5 + 1;
  v35 = a6;
  if ( v11 > (__int16)a3 - (__int16)a4 )
    v11 = a3 - a4;
  v12 = a5[1];
  v13 = a5[3] - v12 + 1;
  v14 = HIWORD(a4);
  v15 = HIWORD(a3) - v14;
  LOWORD(v34) = v9;
  WORD1(v34) = v12;
  if ( v13 <= SHIWORD(a3) - (__int16)v14 )
    v15 = v13;
  WORD2(v34) = v11 + v9 - 1;
  HIWORD(v34) = v15 + v12 - 1;
  v16 = 4 * v11 * v15;
  if ( v16 <= 4 )
  {
    Heap = &v27;
  }
  else
  {
    Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    if ( !Heap )
    {
      v23 = RtlNtStatusToDosError(-1073741801);
      RtlSetLastWin32Error(v23);
      return 0LL;
    }
  }
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v19 = -1073741816;
  }
  else
  {
    v41 = v33;
    v43 = &v34;
    v33[1] = 10;
    v42 = 10;
    v33[0] = 33554451;
    v40 = 18;
    InputBuffer = a1;
    v38 = 1;
    v39 = 2;
    v44 = v16;
    v45 = Heap;
    v19 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    if ( v19 >= 0 )
    {
      if ( (__int16)v34 > SWORD2(v34) || SWORD1(v34) > SHIWORD(v34) )
      {
        v19 = -1073741808;
      }
      else
      {
        v20 = v34 - *a5;
        v21 = WORD1(v34) - a5[1];
        HIWORD(v25) = v21 + v26;
        v30 = WORD2(v34) - *a5;
        v28 = v20;
        v31 = HIWORD(v34) + v21 - WORD1(v34);
        v29 = v21;
        LOWORD(v25) = v20 + v10;
        v19 = CopyRectangle(Heap, a3, v25);
      }
    }
  }
  if ( Heap != &v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  *(_QWORD *)a5 = v34;
  if ( v19 < 0 )
  {
    v24 = RtlNtStatusToDosError(v19);
    RtlSetLastWin32Error(v24);
  }
  return v19 >= 0;
}
