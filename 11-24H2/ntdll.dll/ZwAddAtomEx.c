/*
 * XREFs of ZwAddAtomEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  NTSTATUS result; // eax

  result = 105;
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
