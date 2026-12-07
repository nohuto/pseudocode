/*
 * XREFs of NtOpenProcess
 * Callers:
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpQueryCriticalSectionOwner
 *     RtlpWow64OpenThreadProcess
 *     RtlpWow64SuspendThread
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenProcess(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PCLIENT_ID ClientId)
{
  NTSTATUS result; // eax

  result = 38;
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
