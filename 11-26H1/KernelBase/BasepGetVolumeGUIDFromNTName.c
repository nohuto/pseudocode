/*
 * XREFs of BasepGetVolumeGUIDFromNTName @ 0x1800C43F4
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(const wchar_t *Src, _QWORD *a2)
{
  HANDLE FileW; // r12
  _DWORD *v5; // rdi
  DWORD v6; // r14d
  _QWORD *Heap; // rbp
  unsigned __int16 v8; // ax
  DWORD i; // ebx
  unsigned int v10; // esi
  int v11; // r8d
  __int64 v12; // rax
  int j; // edx
  __int64 v14; // r9
  _WORD *v15; // rbx
  size_t v16; // r15
  _WORD *v17; // rax
  _WORD *v18; // r14
  DWORD BytesReturned; // [rsp+A0h] [rbp+18h] BYREF

  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  else
  {
    v5 = 0LL;
    v6 = 2 * wcslen(Src) + 24;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v6);
    if ( Heap )
    {
      *(_OWORD *)Heap = 0LL;
      Heap[2] = 0LL;
      *((_DWORD *)Heap + 4) = 24;
      v8 = 2 * wcslen(Src);
      *((_WORD *)Heap + 10) = v8;
      memcpy_0(Heap + 3, Src, v8);
      for ( i = 672; ; i = *v5 + 32 )
      {
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        v5 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, i);
        if ( !v5 )
          break;
        v10 = DeviceIoControl(FileW, 0x6D0008u, Heap, v6, v5, i, &BytesReturned, 0LL);
        if ( v10 )
        {
          v11 = 0;
          v12 = 0LL;
          for ( j = 0; ; j = v11 )
          {
            if ( (unsigned int)v12 >= v5[1] )
            {
              RtlSetLastWin32Error(0x32u);
              goto LABEL_34;
            }
            v14 = LOWORD(v5[6 * v12 + 3]);
            v15 = (_WORD *)((char *)v5 + (unsigned int)v5[6 * j + 2]);
            if ( ((_DWORD)v14 == 96 || (_DWORD)v14 == 98 && v15[48] == 92)
              && *v15 == 92
              && (v15[1] == 63 || v15[1] == 92)
              && v15[2] == 63
              && v15[3] == 92
              && v15[4] == 86
              && v15[5] == 111
              && v15[6] == 108
              && v15[7] == 117
              && v15[8] == 109
              && v15[9] == 101
              && v15[10] == 123
              && v15[19] == 45
              && v15[24] == 45
              && v15[29] == 45
              && v15[34] == 45
              && v15[47] == 125 )
            {
              break;
            }
            v12 = (unsigned int)++v11;
          }
          v16 = LOWORD(v5[6 * v12 + 3]);
          v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14 + 2);
          *a2 = v17;
          v18 = v17;
          if ( !v17 )
            break;
          memcpy_0(v17, v15, v16);
          v18[v16 >> 1] = 0;
          v18[1] = 92;
LABEL_32:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v5 = 0LL;
          goto LABEL_34;
        }
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          goto LABEL_32;
      }
    }
    RtlSetLastWin32Error(8u);
    v10 = 0;
LABEL_34:
    CloseHandle(FileW);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  return v10;
}
