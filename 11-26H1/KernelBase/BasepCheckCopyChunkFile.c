/*
 * XREFs of BasepCheckCopyChunkFile @ 0x180114570
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCheckCopyChunkFile(HANDLE hFile, HANDLE FileHandle, LPVOID lpOutBuffer)
{
  __int64 nOutBufferSize; // rdi
  DWORD v7; // r12d
  wchar_t *Heap; // rsi
  unsigned int OverlappedResult; // ebx
  unsigned __int64 v10; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  __int64 OutBuffer; // [rsp+78h] [rbp-21h] BYREF
  __int64 v16; // [rsp+80h] [rbp-19h] BYREF
  _OWORD FileInformation[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+Fh]

  OutBuffer = 0LL;
  v16 = 0LL;
  IoStatusBlock = 0LL;
  memset(&Overlapped, 0, 24);
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent
    && !DeviceIoControl(hFile, 0x140410u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, &Overlapped)
    && (NtCurrentTeb()->LastErrorValue != 997 || !GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1))
    && NtCurrentTeb()->LastErrorValue == 234
    && !DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, &v16, 8u, &BytesReturned, &Overlapped)
    && (NtCurrentTeb()->LastErrorValue != 997 || !GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1))
    && NtCurrentTeb()->LastErrorValue == 234 )
  {
    nOutBufferSize = (unsigned int)(OutBuffer + 8);
    v7 = v16 + 8;
    Heap = (wchar_t *)RtlAllocateHeap(
                        NtCurrentPeb()->ProcessHeap,
                        KernelBaseGlobalData,
                        (unsigned int)(v16 + 8 + nOutBufferSize) + 8LL);
    if ( Heap )
    {
      OverlappedResult = DeviceIoControl(hFile, 0x140410u, 0LL, 0, Heap, nOutBufferSize, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      v10 = ((unsigned __int64)Heap + nOutBufferSize + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      OverlappedResult = DeviceIoControl(FileHandle, 0x140410u, 0LL, 0, (LPVOID)v10, v7, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(FileHandle, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      if ( *(_DWORD *)v10 != *(_DWORD *)Heap
        || _wcsnicmp(Heap + 2, (const wchar_t *)(v10 | 4), (unsigned __int64)*(unsigned int *)Heap >> 1) )
      {
        goto LABEL_25;
      }
      OverlappedResult = DeviceIoControl(hFile, 0x140414u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( NtCurrentTeb()->LastErrorValue != 997 )
          goto LABEL_26;
        OverlappedResult = GetOverlappedResult(hFile, &Overlapped, &BytesReturned, 1);
        if ( !OverlappedResult )
          goto LABEL_26;
      }
      v18 = 0LL;
      memset(FileInformation, 0, sizeof(FileInformation));
      if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) < 0
        || (v18 & 0x4000) != 0 )
      {
LABEL_25:
        OverlappedResult = 0;
      }
      else
      {
        OverlappedResult = 1;
      }
LABEL_26:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_28;
    }
  }
  OverlappedResult = 0;
LABEL_28:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
