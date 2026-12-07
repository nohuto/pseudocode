/*
 * XREFs of ZwAdjustPrivilegesToken
 * Callers:
 *     BiAdjustPrivilege
 *     DifZwAdjustPrivilegesTokenWrapper
 *     RtlAcquirePrivilege
 *     RtlReleasePrivilege
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAdjustPrivilegesToken(
        HANDLE TokenHandle,
        BOOLEAN DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        ULONG BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
