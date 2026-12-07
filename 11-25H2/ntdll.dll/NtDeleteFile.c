/*
 * XREFs of NtDeleteFile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDeleteFile(PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = 219;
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
