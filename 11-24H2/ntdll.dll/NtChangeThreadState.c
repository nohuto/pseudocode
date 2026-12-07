/*
 * XREFs of NtChangeThreadState
 * Callers:
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlpWow64SuspendThread
 *     RtlWow64ChangeThreadState
 * Callees:
 *     <none>
 */

NTSTATUS NtChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS result; // eax

  result = 153;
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
