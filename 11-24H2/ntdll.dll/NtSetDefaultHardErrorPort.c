/*
 * XREFs of NtSetDefaultHardErrorPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetDefaultHardErrorPort(HANDLE DefaultHardErrorPort)
{
  NTSTATUS result; // eax

  result = 413;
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
