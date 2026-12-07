/*
 * XREFs of NtOpenThreadToken
 * Callers:
 *     LdrpThreadTokenSetMainThreadToken
 *     RtlAdjustPrivilege
 *     RtlDeleteTimer
 *     RtlDeregisterWaitEx
 *     RtlpTpRevertCapture
 *     RtlQueueWorkItem
 *     RtlRegisterWait
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenThreadToken(HANDLE ThreadHandle, ACCESS_MASK DesiredAccess, BOOLEAN OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  result = 36;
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
