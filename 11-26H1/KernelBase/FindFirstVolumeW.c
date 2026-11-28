/*
 * XREFs of FindFirstVolumeW @ 0x1800EB1F0
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     FindNextVolumeW @ 0x1800EB3C0 (FindNextVolumeW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstVolumeW(LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  SIZE_T nOutBufferSize; // rsi
  __int64 v5; // rcx
  void *FileInternal; // rdi
  unsigned int *lpOutBuffer; // rbx
  BOOL v8; // esi
  DWORD BytesReturned; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v11[4]; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  __int128 InBuffer; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+78h] [rbp+1Fh]

  v14 = 0LL;
  InBuffer = 0LL;
  v11[3] = 0;
  nOutBufferSize = 32LL;
  v11[0] = 32;
  *(_QWORD *)&v11[1] = 128LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)v11, 1);
  if ( FileInternal == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v5);
    return (HANDLE)-1LL;
  }
  else
  {
    InBuffer = 0LL;
    v14 = 0LL;
    while ( 1 )
    {
      lpOutBuffer = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, nOutBufferSize);
      if ( !lpOutBuffer )
      {
        CloseHandle(FileInternal);
        RtlSetLastWin32Error(8u);
        return (HANDLE)-1LL;
      }
      v8 = DeviceIoControl(FileInternal, 0x6D0008u, &InBuffer, 0x18u, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL);
      if ( v8 || NtCurrentTeb()->LastErrorValue != 234 )
        break;
      nOutBufferSize = *lpOutBuffer;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    }
    CloseHandle(FileInternal);
    if ( !v8 || !FindNextVolumeW(lpOutBuffer, lpszVolumeName, cchBufferLength) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      return (HANDLE)-1LL;
    }
    return lpOutBuffer;
  }
}
