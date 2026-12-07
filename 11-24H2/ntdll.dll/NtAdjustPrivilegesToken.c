/*
 * XREFs of NtAdjustPrivilegesToken
 * Callers:
 *     RtlAcquirePrivilege
 *     RtlAdjustPrivilege
 *     RtlpSysVolTakeOwnership
 *     RtlReleasePrivilege
 *     RtlRemovePrivileges
 *     TppCritSetThread
 * Callees:
 *     <none>
 */

NTSTATUS NtAdjustPrivilegesToken(
        HANDLE TokenHandle,
        BOOLEAN DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        ULONG BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 65;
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
