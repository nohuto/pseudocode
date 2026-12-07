/*
 * XREFs of NtRegisterThreadTerminatePort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtRegisterThreadTerminatePort(HANDLE PortHandle)
{
  NTSTATUS result; // eax

  result = 381;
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
