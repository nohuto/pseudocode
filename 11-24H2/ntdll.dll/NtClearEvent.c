/*
 * XREFs of NtClearEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtClearEvent(HANDLE EventHandle)
{
  NTSTATUS result; // eax

  result = 62;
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
