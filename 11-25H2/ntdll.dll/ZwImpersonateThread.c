/*
 * XREFs of ZwImpersonateThread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwImpersonateThread(
        HANDLE ServerThreadHandle,
        HANDLE ClientThreadHandle,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos)
{
  NTSTATUS result; // eax

  result = STATUS_NOT_ALL_ASSIGNED;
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
