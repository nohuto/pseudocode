/*
 * XREFs of PostQueuedCompletionStatus @ 0x1800BDCD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall PostQueuedCompletionStatus(
        HANDLE CompletionPort,
        DWORD dwNumberOfBytesTransferred,
        ULONG_PTR dwCompletionKey,
        LPOVERLAPPED lpOverlapped)
{
  int v4; // eax

  v4 = NtSetIoCompletion(CompletionPort, (PVOID)dwCompletionKey, lpOverlapped, 0, dwNumberOfBytesTransferred);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
