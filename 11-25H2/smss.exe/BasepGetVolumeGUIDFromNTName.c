/*
 * XREFs of BasepGetVolumeGUIDFromNTName
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     CloseHandle
 *     CreateFileW
 *     DeviceIoControl
 *     memcpy_0
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(const wchar_t *Src, _QWORD *a2)
{
  _DWORD *lpOutBuffer; // rdi
  HANDLE FileW; // r12
  unsigned int v6; // esi
  DWORD v7; // r14d
  _QWORD *Heap; // rbp
  unsigned __int16 v9; // ax
  DWORD nOutBufferSize; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r9
  _WORD *v15; // rbx
  size_t v16; // r15
  _WORD *v17; // rax
  _WORD *v18; // r14
  _OVERLAPPED *v20; // [rsp+38h] [rbp-30h]
  DWORD BytesReturned; // [rsp+80h] [rbp+18h] BYREF

  BytesReturned = 0;
  lpOutBuffer = 0LL;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  v7 = 2 * wcslen(Src) + 24;
  Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v7);
  if ( !Heap )
  {
    goto LABEL_38;
  }
  *(_OWORD *)Heap = 0LL;
  Heap[2] = 0LL;
  *((_DWORD *)Heap + 4) = 24;
  v9 = 2 * wcslen(Src);
  *((_WORD *)Heap + 10) = v9;
  memcpy_0(Heap + 3, Src, v9);
  nOutBufferSize = 672;
  while ( 1 )
  {
    if ( lpOutBuffer )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
    }
    lpOutBuffer = RtlAllocateHeap(
                    *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                    KernelBaseGlobalData,
                    nOutBufferSize);
    if ( !lpOutBuffer )
    {
      goto LABEL_38;
    }
    v6 = DeviceIoControl(FileW, 0x6D0008u, Heap, v7, lpOutBuffer, nOutBufferSize, &BytesReturned, v20);
    nOutBufferSize = *lpOutBuffer + 32;
    if ( v6 )
    {
      break;
    }
    if ( LODWORD(KeGetPcr()->Unused1[0]) != 234 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
LABEL_11:
      lpOutBuffer = 0LL;
      goto LABEL_39;
    }
  }
  v11 = 0;
  if ( lpOutBuffer[1] )
  {
    v12 = 0LL;
    v13 = 0;
    while ( 1 )
    {
      v14 = LOWORD(lpOutBuffer[6 * v12 + 3]);
      v15 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * v13 + 2]);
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
      v13 = ++v11;
      v12 = v11;
      if ( v11 >= lpOutBuffer[1] )
      {
        goto LABEL_35;
      }
    }
    v16 = LOWORD(lpOutBuffer[6 * v12 + 3]);
    v17 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v14 + 2);
    *a2 = v17;
    v18 = v17;
    if ( v17 )
    {
      memcpy_0(v17, v15, v16);
      v18[v16 >> 1] = 0;
      v18[1] = 92;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
      goto LABEL_11;
    }
LABEL_38:
    RtlSetLastWin32Error(8u);
    v6 = 0;
    goto LABEL_39;
  }
LABEL_35:
  RtlSetLastWin32Error(0x32u);
LABEL_39:
  CloseHandle(FileW);
  if ( Heap )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
  }
  if ( lpOutBuffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
  }
  return v6;
}
