/*
 * XREFs of BasepGetVolumeGUIDFromNTName @ 0x1800EFB08
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(const wchar_t *Src, _QWORD *a2)
{
  _DWORD *lpOutBuffer; // rdi
  HANDLE FileW; // r12
  DWORD v6; // r14d
  _QWORD *Heap; // rbp
  unsigned __int16 v8; // ax
  DWORD nOutBufferSize; // ebx
  unsigned int v10; // esi
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // ecx
  int i; // edx
  __int64 v15; // r9
  _WORD *v16; // rbx
  size_t v17; // r15
  _WORD *v18; // rax
  _WORD *v19; // r14
  DWORD BytesReturned; // [rsp+80h] [rbp+18h] BYREF

  lpOutBuffer = 0LL;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  else
  {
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
      nOutBufferSize = 672;
      while ( 1 )
      {
        if ( lpOutBuffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
        lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
        if ( !lpOutBuffer )
          goto LABEL_43;
        v10 = DeviceIoControl(FileW, 0x6D0008u, Heap, v6, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL);
        nOutBufferSize = *lpOutBuffer + 32;
        if ( v10 )
          break;
        if ( NtCurrentTeb()->LastErrorValue != 234 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
LABEL_32:
          lpOutBuffer = 0LL;
          goto LABEL_33;
        }
      }
      v11 = 0;
      v12 = 0;
      v13 = 0;
      for ( i = 0; ; i = v11 )
      {
        if ( v12 >= lpOutBuffer[1] )
        {
          RtlSetLastWin32Error(0x32u);
          goto LABEL_33;
        }
        v15 = LOWORD(lpOutBuffer[6 * v13 + 3]);
        v16 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * i + 2]);
        if ( ((_DWORD)v15 == 96 || (_DWORD)v15 == 98 && v16[48] == 92)
          && *v16 == 92
          && (v16[1] == 63 || v16[1] == 92)
          && v16[2] == 63
          && v16[3] == 92
          && v16[4] == 86
          && v16[5] == 111
          && v16[6] == 108
          && v16[7] == 117
          && v16[8] == 109
          && v16[9] == 101
          && v16[10] == 123
          && v16[19] == 45
          && v16[24] == 45
          && v16[29] == 45
          && v16[34] == 45
          && v16[47] == 125 )
        {
          break;
        }
        v12 = ++v11;
        v13 = v11;
      }
      v17 = LOWORD(lpOutBuffer[6 * v13 + 3]);
      v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15 + 2);
      *a2 = v18;
      v19 = v18;
      if ( !v18 )
        goto LABEL_43;
      memcpy_0(v18, v16, v17);
      v19[v17 >> 1] = 0;
      v19[1] = 92;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      goto LABEL_32;
    }
LABEL_43:
    RtlSetLastWin32Error(8u);
    v10 = 0;
LABEL_33:
    CloseHandle(FileW);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( lpOutBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  }
  return v10;
}
