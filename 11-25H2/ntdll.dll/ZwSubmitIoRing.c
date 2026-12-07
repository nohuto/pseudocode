/*
 * XREFs of ZwSubmitIoRing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSubmitIoRing(HANDLE IoRingHandle, ULONG Flags, ULONG WaitOperations, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 461;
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
