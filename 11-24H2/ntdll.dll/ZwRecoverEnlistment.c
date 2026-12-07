/*
 * XREFs of ZwRecoverEnlistment
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwRecoverEnlistment(HANDLE EnlistmentHandle, PVOID EnlistmentKey)
{
  NTSTATUS result; // eax

  result = 377;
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
