/*
 * XREFs of NtEnumerateBootEntries
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  NTSTATUS result; // eax

  result = 231;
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
