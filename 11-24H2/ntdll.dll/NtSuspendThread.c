/*
 * XREFs of NtSuspendThread
 * Callers:
 *     RtlpProcessReflectionStartup
 *     RtlpWow64SuspendThread
 *     RtlRemoteCall
 *     RtlWow64SuspendThread
 * Callees:
 *     <none>
 */

NTSTATUS NtSuspendThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  NTSTATUS result; // eax

  result = 464;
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
