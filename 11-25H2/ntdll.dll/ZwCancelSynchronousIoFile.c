/*
 * XREFs of ZwCancelSynchronousIoFile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCancelSynchronousIoFile(
        HANDLE ThreadHandle,
        PIO_STATUS_BLOCK IoRequestToCancel,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  NTSTATUS result; // eax

  result = 149;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
