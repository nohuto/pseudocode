/*
 * XREFs of BasepCheckCopyChunkFile @ 0x180110B90
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DF0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCheckCopyChunkFile(HANDLE hFile, HANDLE FileHandle, LPVOID lpOutBuffer)
{
  DWORD nOutBufferSize; // ebx
  DWORD v7; // r12d
  wchar_t *Heap; // rax
  wchar_t *v9; // rdi
  wchar_t *v10; // r14
  unsigned int OverlappedResult; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  __int64 OutBuffer; // [rsp+78h] [rbp-21h] BYREF
  __int64 v17; // [rsp+80h] [rbp-19h] BYREF
  _OWORD FileInformation[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+Fh]

  OutBuffer = 0LL;
  v17 = 0LL;
  memset(&Overlapped, 0, 24);
  IoStatusBlock = 0LL;
  Overlapped.hEvent = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( Overlapped.hEvent
    && !DeviceIoControl(hFile, 0x140410u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, &Overlapped)
    && (NtCurrentTeb()->LastErrorValue != 997 || !GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1))
    && NtCurrentTeb()->LastErrorValue == 234
    && !DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, &v17, 8u, &BytesReturned, &Overlapped)
    && (NtCurrentTeb()->LastErrorValue != 997 || !GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1))
    && NtCurrentTeb()->LastErrorValue == 234 )
  {
    nOutBufferSize = OutBuffer + 8;
    v7 = v17 + 8;
    Heap = (wchar_t *)RtlAllocateHeap(
                        NtCurrentPeb()->ProcessHeap,
                        KernelBaseGlobalData,
                        (unsigned int)(v17 + 8 + OutBuffer + 8) + 8LL);
    v9 = Heap;
    if ( Heap )
    {
      v10 = (wchar_t *)(((unsigned __int64)Heap + nOutBufferSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      OverlappedResult = DeviceIoControl(hFile, 0x140410u, 0LL, 0, Heap, nOutBufferSize, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      OverlappedResult = DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, v10, v7, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      if ( *(_DWORD *)v10 != *(_DWORD *)v9 || _wcsnicmp(v9 + 2, v10 + 2, (unsigned __int64)*(unsigned int *)v9 >> 1) )
        goto LABEL_25;
      OverlappedResult = DeviceIoControl(hFile, 0x140414u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      v19 = 0LL;
      memset(FileInformation, 0, sizeof(FileInformation));
      if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) < 0
        || (v19 & 0x4000) != 0 )
      {
LABEL_25:
        OverlappedResult = 0;
      }
      else
      {
        OverlappedResult = 1;
      }
LABEL_26:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      goto LABEL_28;
    }
  }
  OverlappedResult = 0;
LABEL_28:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
