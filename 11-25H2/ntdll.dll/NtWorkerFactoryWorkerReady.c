/*
 * XREFs of NtWorkerFactoryWorkerReady
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     <none>
 */

NTSTATUS NtWorkerFactoryWorkerReady(HANDLE WorkerFactoryHandle)
{
  NTSTATUS result; // eax

  result = STATUS_WAIT_1;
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
