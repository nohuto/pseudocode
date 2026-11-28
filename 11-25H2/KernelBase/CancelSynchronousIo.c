/*
 * XREFs of CancelSynchronousIo @ 0x180112A40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelSynchronousIo(HANDLE hThread)
{
  int v1; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  v1 = NtCancelSynchronousIoFile(hThread, 0LL, &IoStatusBlock);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
