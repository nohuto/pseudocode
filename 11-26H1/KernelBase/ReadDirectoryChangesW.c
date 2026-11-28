/*
 * XREFs of ReadDirectoryChangesW @ 0x1800CF7D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x1800CF974 (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800CFAFC (BasepFreeActivationContextActivationBlock.c)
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
  struct _OVERLAPPED *v8; // rdi
  BOOLEAN WatchTree; // r15
  BOOL v13; // ebx
  LPOVERLAPPED v14; // rsi
  HANDLE hEvent; // rdx
  void (__cdecl *v16)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  unsigned int v17; // esi
  NTSTATUS Status; // eax
  NTSTATUS v20; // ecx
  struct _OVERLAPPED *v21; // [rsp+50h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-60h] BYREF

  v8 = 0LL;
  v21 = 0LL;
  WatchTree = bWatchSubtree;
  v13 = 1;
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
        goto LABEL_18;
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v13;
    }
    goto LABEL_18;
  }
  v14 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( lpCompletionRoutine )
  {
    Status = BasepAllocateActivationContextActivationBlock(3LL, lpCompletionRoutine, lpOverlapped, &v21);
    if ( Status >= 0 )
    {
      v8 = v21;
      hEvent = 0LL;
      if ( v21 )
      {
        v16 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
        v14 = v21;
      }
      else
      {
        v16 = BasepIoCompletionSimple;
      }
      goto LABEL_5;
    }
LABEL_18:
    v20 = Status;
LABEL_16:
    BaseSetLastNTError(v20);
    return 0;
  }
  hEvent = lpOverlapped->hEvent;
  v16 = 0LL;
  v14 = lpOverlapped;
  if ( ((unsigned __int8)hEvent & 1) != 0 )
    v14 = 0LL;
LABEL_5:
  lpOverlapped->Internal = 259LL;
  v17 = NtNotifyChangeDirectoryFileEx(
          hDirectory,
          hEvent,
          v16,
          v14,
          (PIO_STATUS_BLOCK)lpOverlapped,
          lpBuffer,
          nBufferLength,
          dwNotifyFilter,
          WatchTree,
          DirectoryNotifyInformation);
  if ( v17 >> 30 == 3 )
  {
    if ( v8 )
      BasepFreeActivationContextActivationBlock(v8);
    v20 = v17;
    goto LABEL_16;
  }
  return v13;
}
