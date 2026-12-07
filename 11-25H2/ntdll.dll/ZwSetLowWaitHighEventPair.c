/*
 * XREFs of ZwSetLowWaitHighEventPair
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetLowWaitHighEventPair(HANDLE EventPairHandle)
{
  NTSTATUS result; // eax

  result = 440;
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
