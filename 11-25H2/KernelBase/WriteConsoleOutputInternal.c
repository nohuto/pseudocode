/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800E8D34
 * Callers:
 *     WriteConsoleOutputW @ 0x1800E8D10 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x18015BD30 (WriteConsoleOutputA.c)
 * Callees:
 *     CopyRectangle @ 0x1800E9094 (CopyRectangle.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

_BOOL8 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, int a4, __int16 *a5, char a6)
{
  __int16 v8; // dx
  __int16 v9; // r14
  __int16 v10; // r14
  __int16 v11; // cx
  __int16 v12; // r9
  int v13; // r10d
  __int16 v14; // si
  unsigned int v15; // r12d
  int *Heap; // r15
  int v17; // ebx
  HANDLE ConsoleHandle; // rbx
  NTSTATUS v20; // ecx
  ULONG v21; // eax
  ULONG v22; // eax
  int v23; // [rsp+50h] [rbp-B0h]
  __int16 v24; // [rsp+5Ah] [rbp-A6h]
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v26; // [rsp+68h] [rbp-98h]
  __int16 v27; // [rsp+6Ah] [rbp-96h]
  __int16 v28; // [rsp+6Ch] [rbp-94h]
  __int16 v29; // [rsp+6Eh] [rbp-92h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  _DWORD v32[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  char v34; // [rsp+A0h] [rbp-60h]
  __int64 InputBuffer; // [rsp+100h] [rbp+0h] BYREF
  int v36; // [rsp+108h] [rbp+8h]
  int v37; // [rsp+10Ch] [rbp+Ch]
  int v38; // [rsp+110h] [rbp+10h]
  _DWORD *v39; // [rsp+118h] [rbp+18h]
  int v40; // [rsp+120h] [rbp+20h]
  int *v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+130h] [rbp+30h]
  __int64 *v43; // [rsp+138h] [rbp+38h]

  IoStatusBlock.Pointer = a2;
  v31 = a1;
  v24 = HIWORD(a4);
  v25 = 0;
  memset_0(v32, 0, 0x64uLL);
  v8 = *a5;
  v9 = a5[2];
  v34 = a6;
  v10 = v9 - v8 + 1;
  LOWORD(v23) = v10;
  if ( v10 > (__int16)a3 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(v23) = a3 - a4;
  }
  v11 = a5[1];
  v12 = a5[3] - v11 + 1;
  v13 = SHIWORD(a3) - SHIWORD(a4);
  HIWORD(v23) = v12;
  if ( v12 > v13 )
    HIWORD(v23) = HIWORD(a3) - HIWORD(a4);
  v14 = HIWORD(a3) - HIWORD(a4);
  if ( v12 <= v13 )
    v14 = a5[3] - v11 + 1;
  if ( v10 <= 0 || v14 <= 0 )
  {
    v20 = -1073741811;
    goto LABEL_21;
  }
  LOWORD(v33) = v8;
  WORD1(v33) = v11;
  WORD2(v33) = v10 + v8 - 1;
  HIWORD(v33) = v14 + v11 - 1;
  v15 = 4 * v10 * v14;
  if ( v15 <= 4 )
  {
    Heap = &v25;
    goto LABEL_11;
  }
  Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( !Heap )
  {
    v20 = -1073741801;
LABEL_21:
    v21 = RtlNtStatusToDosError(v20);
    RtlSetLastWin32Error(v21);
    return 0LL;
  }
LABEL_11:
  v26 = a4;
  v27 = v24;
  v29 = v24 + v14 - 1;
  v28 = v10 + a4 - 1;
  v17 = CopyRectangle(IoStatusBlock.Pointer, v23, 0);
  if ( v17 >= 0 )
  {
    ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
    memset_0(&InputBuffer, 0, 0xC0uLL);
    IoStatusBlock = 0LL;
    if ( (__int64)ConsoleHandle <= 0 )
    {
      v17 = -1073741816;
    }
    else
    {
      v39 = v32;
      v43 = &v33;
      InputBuffer = v31;
      v32[1] = 10;
      v42 = 10;
      v32[0] = 33554449;
      v38 = 18;
      v36 = 2;
      v37 = 1;
      v40 = 4 * v10 * v14;
      v41 = Heap;
      v17 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    }
  }
  if ( Heap != &v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  *(_QWORD *)a5 = v33;
  if ( v17 < 0 )
  {
    v22 = RtlNtStatusToDosError(v17);
    RtlSetLastWin32Error(v22);
  }
  return v17 >= 0;
}
