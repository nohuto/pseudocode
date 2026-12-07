/*
 * XREFs of NtDeleteBootEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDeleteBootEntry(ULONG Id)
{
  NTSTATUS result; // eax

  result = 217;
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
