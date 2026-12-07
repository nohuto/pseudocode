/*
 * XREFs of NtQueryIntervalProfile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryIntervalProfile(KPROFILE_SOURCE ProfileSource, PULONG Interval)
{
  NTSTATUS result; // eax

  result = 350;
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
