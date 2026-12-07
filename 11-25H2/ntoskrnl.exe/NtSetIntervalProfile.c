/*
 * XREFs of NtSetIntervalProfile
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     KeSetIntervalProfile
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetIntervalProfile(ULONG Interval, KPROFILE_SOURCE Source)
{
  if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  KeSetIntervalProfile(Interval, Source);
  return 0;
}
