/*
 * XREFs of ReadDirectoryChangesExW @ 0x1800CF5C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x1800CF974 (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800CFAFC (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __cdecl ReadDirectoryChangesExW(
        HANDLE hDirectory,
        LPVOID lpBuffer,
        DWORD nBufferLength,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine,
        READ_DIRECTORY_NOTIFY_INFORMATION_CLASS ReadDirectoryNotifyInformationClass)
{
  struct _OVERLAPPED *v9; // rbx
  BOOLEAN WatchTree; // r12
  BOOL v13; // edi
  DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass; // ebp
  LPOVERLAPPED v15; // rsi
  HANDLE hEvent; // rdx
  void (__cdecl *v17)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  unsigned int v18; // esi
  NTSTATUS v20; // eax
  NTSTATUS Status; // eax
  NTSTATUS v22; // ecx
  struct _OVERLAPPED *v23; // [rsp+50h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-60h] BYREF

  v9 = 0LL;
  v23 = 0LL;
  WatchTree = bWatchSubtree;
  v13 = 1;
  IoStatusBlock = 0LL;
  switch ( ReadDirectoryNotifyInformationClass )
  {
    case ReadDirectoryNotifyInformation:
      DirectoryNotifyInformationClass = DirectoryNotifyInformation;
      break;
    case ReadDirectoryNotifyExtendedInformation:
      DirectoryNotifyInformationClass = DirectoryNotifyExtendedInformation;
      break;
    case ReadDirectoryNotifyFullInformation:
      DirectoryNotifyInformationClass = DirectoryNotifyFullInformation;
      break;
    default:
      RtlSetLastWin32Error(0x57u);
      return 0;
  }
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
               DirectoryNotifyInformationClass);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hDirectory, 0, 0LL);
      if ( Status < 0 )
      {
LABEL_26:
        v22 = Status;
        goto LABEL_18;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v13;
    }
    goto LABEL_26;
  }
  v15 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( !lpCompletionRoutine )
  {
    hEvent = lpOverlapped->hEvent;
    v17 = 0LL;
    v15 = lpOverlapped;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v15 = 0LL;
    goto LABEL_7;
  }
  v20 = BasepAllocateActivationContextActivationBlock(3LL, lpCompletionRoutine, lpOverlapped, &v23);
  if ( v20 >= 0 )
  {
    v9 = v23;
    hEvent = 0LL;
    if ( v23 )
    {
      v17 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v15 = v23;
    }
    else
    {
      v17 = BasepIoCompletionSimple;
    }
LABEL_7:
    lpOverlapped->Internal = 259LL;
    v18 = NtNotifyChangeDirectoryFileEx(
            hDirectory,
            hEvent,
            v17,
            v15,
            (PIO_STATUS_BLOCK)lpOverlapped,
            lpBuffer,
            nBufferLength,
            dwNotifyFilter,
            WatchTree,
            DirectoryNotifyInformationClass);
    if ( v18 >> 30 != 3 )
      return v13;
    if ( v9 )
      BasepFreeActivationContextActivationBlock(v9);
    v22 = v18;
LABEL_18:
    BaseSetLastNTError(v22);
    return 0;
  }
  BaseSetLastNTError(v20);
  return 0;
}
