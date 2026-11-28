/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800E72F4
 * Callers:
 *     WriteConsoleOutputW @ 0x1800E72D0 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x180160940 (WriteConsoleOutputA.c)
 * Callees:
 *     CopyRectangle @ 0x1800E7670 (CopyRectangle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, _WORD *a5, char a6)
{
  unsigned int v7; // r12d
  __int16 v8; // bx
  __int16 v9; // r8
  __int16 v10; // si
  __int16 v11; // si
  __int16 v12; // cx
  int v13; // r9d
  int v14; // r13d
  __int16 v15; // ax
  unsigned int v16; // eax
  int *Heap; // r14
  int v18; // ebx
  HANDLE ConsoleHandle; // rbx
  NTSTATUS v21; // ecx
  ULONG v22; // eax
  ULONG v23; // eax
  int v24; // [rsp+50h] [rbp-B0h]
  __int16 v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-9Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  _QWORD *v30; // [rsp+80h] [rbp-80h]
  _DWORD v31[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h] BYREF
  char v33; // [rsp+A0h] [rbp-60h]
  __int64 InputBuffer; // [rsp+100h] [rbp+0h] BYREF
  int v35; // [rsp+108h] [rbp+8h]
  int v36; // [rsp+10Ch] [rbp+Ch]
  int v37; // [rsp+110h] [rbp+10h]
  _DWORD *v38; // [rsp+118h] [rbp+18h]
  unsigned int v39; // [rsp+120h] [rbp+20h]
  int *v40; // [rsp+128h] [rbp+28h]
  int v41; // [rsp+130h] [rbp+30h]
  __int64 *v42; // [rsp+138h] [rbp+38h]

  IoStatusBlock.Pointer = a2;
  v29 = a1;
  v30 = a5;
  v7 = HIWORD(a4);
  v26 = 0;
  v8 = a4;
  memset_0(v31, 0, 0x64uLL);
  v9 = *a5;
  v10 = a5[2];
  v33 = a6;
  v11 = v10 - v9 + 1;
  LOWORD(v24) = v11;
  if ( v11 > (__int16)a3 - v8 )
  {
    v11 = a3 - v8;
    LOWORD(v24) = a3 - v8;
  }
  v12 = a5[1];
  v25 = a5[3] - v12;
  v13 = (__int16)(v25 + 1);
  v14 = SHIWORD(a3) - (__int16)v7;
  HIWORD(v24) = v25 + 1;
  if ( v13 > v14 )
    HIWORD(v24) = HIWORD(a3) - v7;
  v15 = HIWORD(a3) - v7;
  if ( v13 <= v14 )
    v15 = v25 + 1;
  if ( v11 <= 0 || v15 <= 0 )
  {
    v21 = -1073741811;
    goto LABEL_21;
  }
  WORD1(v32) = a5[1];
  LOWORD(v32) = v9;
  HIWORD(v32) = v15 + v12 - 1;
  WORD2(v32) = v11 + v9 - 1;
  v16 = 4 * v11 * v15;
  v27 = v16;
  if ( v16 <= 4 )
  {
    Heap = &v26;
    goto LABEL_11;
  }
  Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( !Heap )
  {
    v21 = -1073741801;
LABEL_21:
    v22 = RtlNtStatusToDosError(v21);
    RtlSetLastWin32Error(v22);
    return 0LL;
  }
LABEL_11:
  v18 = CopyRectangle(IoStatusBlock.Pointer, v24, 0);
  if ( v18 >= 0 )
  {
    ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
    memset_0(&InputBuffer, 0, 0xC0uLL);
    IoStatusBlock = 0LL;
    if ( (__int64)ConsoleHandle <= 0 )
    {
      v18 = -1073741816;
    }
    else
    {
      v38 = v31;
      v42 = &v32;
      InputBuffer = v29;
      v39 = v27;
      v31[1] = 10;
      v41 = 10;
      v31[0] = 33554449;
      v37 = 18;
      v35 = 2;
      v36 = 1;
      v40 = Heap;
      v18 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    }
  }
  if ( Heap != &v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  *v30 = v32;
  if ( v18 < 0 )
  {
    v23 = RtlNtStatusToDosError(v18);
    RtlSetLastWin32Error(v23);
  }
  return v18 >= 0;
}
