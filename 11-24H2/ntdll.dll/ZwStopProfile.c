/*
 * XREFs of ZwStopProfile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwStopProfile(HANDLE ProfileHandle)
{
  NTSTATUS result; // eax

  result = 460;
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
