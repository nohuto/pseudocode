/*
 * XREFs of NtAssignProcessToJobObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAssignProcessToJobObject(HANDLE JobHandle, HANDLE ProcessHandle)
{
  NTSTATUS result; // eax

  result = 145;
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
