/*
 * XREFs of NtDisableLastKnownGood
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDisableLastKnownGood(void)
{
  NTSTATUS result; // eax

  result = 227;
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
