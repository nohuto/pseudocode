/*
 * XREFs of ZwCreateIRTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateIRTimer(PHANDLE TimerHandle, PULONG TimerId, ACCESS_MASK DesiredAccess)
{
  NTSTATUS result; // eax

  result = 177;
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
