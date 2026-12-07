/*
 * XREFs of NtAlpcImpersonateClientOfPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAlpcImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message, PVOID Flags)
{
  NTSTATUS result; // eax

  result = 136;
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
