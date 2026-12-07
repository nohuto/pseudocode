/*
 * XREFs of ZwAcquireCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 103;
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
