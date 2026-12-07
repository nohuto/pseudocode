/*
 * XREFs of NtMakePermanentObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtMakePermanentObject(HANDLE Handle)
{
  NTSTATUS result; // eax

  result = STATUS_REPARSE_OBJECT;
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
