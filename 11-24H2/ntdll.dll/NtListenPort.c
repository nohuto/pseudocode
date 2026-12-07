/*
 * XREFs of NtListenPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtListenPort(HANDLE PortHandle, PPORT_MESSAGE ConnectionRequest)
{
  NTSTATUS result; // eax

  result = STATUS_NO_QUOTAS_FOR_ACCOUNT;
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
