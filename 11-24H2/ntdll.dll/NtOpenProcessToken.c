/*
 * XREFs of NtOpenProcessToken
 * Callers:
 *     RtlAdjustPrivilege
 *     RtlpGetDefaultsSubjectContext
 *     RtlpSetSecurityObject
 *     RtlpValidOwnerSubjectContext
 *     WerEscalationLazyInit
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenProcessToken(HANDLE ProcessHandle, ACCESS_MASK DesiredAccess, PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  result = 308;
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
