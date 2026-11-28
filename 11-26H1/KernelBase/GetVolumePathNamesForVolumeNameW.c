/*
 * XREFs of GetVolumePathNamesForVolumeNameW @ 0x1800E6210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall GetVolumePathNamesForVolumeNameW(
        LPCWSTR lpszVolumeName,
        LPWCH lpszVolumePathNames,
        DWORD cchBufferLength,
        PDWORD lpcchReturnLength)
{
  NTSTATUS inited; // eax
  _WORD *Heap; // rax
  _WORD *v8; // rdi
  __int64 v9; // rax
  __m128i si128; // xmm0
  BOOL v11; // r14d
  __int64 v12; // rcx
  void *FileInternal; // r15
  _DWORD *lpOutBuffer; // rbx
  DWORD nOutBufferSize; // r12d
  int v16; // edi
  DWORD v17; // edx
  unsigned int i; // r8d
  WCHAR v19; // ax
  __int64 v20; // rcx
  ULONG v22; // ecx
  int v23; // ecx
  __int64 v24; // rax
  NTSTATUS v25; // ecx
  DWORD BytesReturned; // [rsp+40h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v28[4]; // [rsp+58h] [rbp-28h] BYREF
  __m128i v29; // [rsp+68h] [rbp-18h]

  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeName);
  if ( inited < 0 )
  {
    v25 = inited;
LABEL_55:
    BaseSetLastNTError(v25);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v25 = -1073741773;
    goto LABEL_55;
  }
  if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
    || *DestinationString.Buffer != 92
    || DestinationString.Buffer[1] != 92 && DestinationString.Buffer[1] != 63
    || DestinationString.Buffer[2] != 63
    || DestinationString.Buffer[3] != 92
    || DestinationString.Buffer[4] != 86
    || DestinationString.Buffer[5] != 111
    || DestinationString.Buffer[6] != 108
    || DestinationString.Buffer[7] != 117
    || DestinationString.Buffer[8] != 109
    || DestinationString.Buffer[9] != 101
    || DestinationString.Buffer[10] != 123
    || DestinationString.Buffer[19] != 45
    || DestinationString.Buffer[24] != 45
    || DestinationString.Buffer[29] != 45
    || DestinationString.Buffer[34] != 45
    || DestinationString.Buffer[47] != 125
    || DestinationString.Length != 98
    || DestinationString.Buffer[1] != 92 )
  {
    v22 = 87;
    goto LABEL_41;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  v8 = Heap;
  if ( !Heap )
  {
    v22 = 8;
    goto LABEL_41;
  }
  memset_0(Heap, 0, 0x208uLL);
  v9 = (unsigned __int16)(DestinationString.Length - 2);
  *v8 = v9;
  memcpy_0(v8 + 1, lpszVolumeName, (unsigned __int16)v9);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  v11 = 1;
  v8[2] = 63;
  v28[0] = 32;
  *(_QWORD *)&v28[1] = 128LL;
  v28[3] = 0;
  v29 = si128;
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)v28, 1);
  if ( FileInternal == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v12);
LABEL_53:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return 0;
  }
  lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 8uLL);
  if ( !lpOutBuffer )
  {
LABEL_40:
    CloseHandle(FileInternal);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v22 = 8;
LABEL_41:
    RtlSetLastWin32Error(v22);
    return 0;
  }
  nOutBufferSize = 8;
  while ( !DeviceIoControl(FileInternal, 0x6D0034u, v8, 0x208u, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
    {
      CloseHandle(FileInternal);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      goto LABEL_53;
    }
    nOutBufferSize = *lpOutBuffer + 8;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
    if ( !lpOutBuffer )
      goto LABEL_40;
  }
  CloseHandle(FileInternal);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  v16 = 0;
  v17 = 0;
  for ( i = 0; v17 < cchBufferLength; lpszVolumePathNames[v20] = v19 )
  {
    if ( i >= ((unsigned __int64)(unsigned int)*lpOutBuffer >> 1) - 1 )
      break;
    if ( !*((_WORD *)lpOutBuffer + i + 2) )
    {
      v24 = v17;
      ++v16;
      ++v17;
      lpszVolumePathNames[v24] = 92;
      if ( v17 == cchBufferLength )
        break;
    }
    v19 = *((_WORD *)lpOutBuffer + i++ + 2);
    v20 = v17++;
  }
  while ( i < ((unsigned __int64)(unsigned int)*lpOutBuffer >> 1) - 1 )
  {
    v23 = v16 + 1;
    if ( *((_WORD *)lpOutBuffer + i + 2) )
      v23 = v16;
    ++i;
    v16 = v23;
  }
  if ( v17 >= cchBufferLength )
  {
    v11 = 0;
    RtlSetLastWin32Error(0xEAu);
    if ( lpcchReturnLength )
      *lpcchReturnLength = v16 + (*lpOutBuffer >> 1);
  }
  else
  {
    lpszVolumePathNames[v17] = 0;
    if ( lpcchReturnLength )
      *lpcchReturnLength = v17 + 1;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v11;
}
