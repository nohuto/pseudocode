/*
 * XREFs of ReadDirectoryChangesW @ 0x1800CD3A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x1800CD68C (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800CD824 (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall ReadDirectoryChangesW(
        HANDLE hDirectory,
        LPVOID lpBuffer,
        DWORD nBufferLength,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  BOOL v8; // ebx
  BOOLEAN WatchTree; // r13
  struct _OVERLAPPED *v11; // rdi
  BOOL v12; // esi
  LPOVERLAPPED v13; // rbp
  HANDLE hEvent; // r12
  void (__cdecl *v15)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  NTSTATUS v16; // ebp
  NTSTATUS v18; // eax
  NTSTATUS Status; // eax
  NTSTATUS v20; // ecx
  struct _OVERLAPPED *v21; // [rsp+50h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  v21 = 0LL;
  WatchTree = bWatchSubtree;
  v11 = 0LL;
  v12 = 1;
  IoStatusBlock = 0LL;
  if ( !lpOverlapped )
  {
    Status = NtNotifyChangeDirectoryFileEx(
               hDirectory,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpBuffer,
               nBufferLength,
               dwNotifyFilter,
               bWatchSubtree,
               DirectoryNotifyInformation);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hDirectory, 0, 0LL);
      if ( Status < 0 )
      {
LABEL_19:
        v20 = Status;
LABEL_17:
        BaseSetLastNTError(v20);
        return 0;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v12;
    }
    goto LABEL_19;
  }
  v13 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( lpCompletionRoutine )
  {
    hEvent = 0LL;
    v18 = BasepAllocateActivationContextActivationBlock(3LL, lpCompletionRoutine, lpOverlapped, &v21);
    if ( v18 < 0 )
    {
      BaseSetLastNTError(v18);
      return v8;
    }
    v11 = v21;
    if ( v21 )
    {
      v15 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v13 = v21;
    }
    else
    {
      v15 = BasepIoCompletionSimple;
    }
  }
  else
  {
    hEvent = lpOverlapped->hEvent;
    v13 = lpOverlapped;
    v15 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v13 = 0LL;
  }
  lpOverlapped->Internal = 259LL;
  v16 = NtNotifyChangeDirectoryFileEx(
          hDirectory,
          hEvent,
          v15,
          v13,
          (PIO_STATUS_BLOCK)lpOverlapped,
          lpBuffer,
          nBufferLength,
          dwNotifyFilter,
          WatchTree,
          DirectoryNotifyInformation);
  if ( (v16 & 0xC0000000) == 0xC0000000 )
  {
    if ( v11 )
      BasepFreeActivationContextActivationBlock(v11);
    v20 = v16;
    goto LABEL_17;
  }
  return v12;
}
