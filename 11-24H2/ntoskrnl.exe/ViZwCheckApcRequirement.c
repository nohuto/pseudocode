/*
 * XREFs of ViZwCheckApcRequirement
 * Callers:
 *     VfZwDeviceIoControlFile_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwWriteFile_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreAllApcsDisabled
 */

BOOLEAN __fastcall ViZwCheckApcRequirement(ULONG_PTR a1)
{
  unsigned __int8 CurrentIrql; // bl
  BOOLEAN result; // al

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    return CarReportRuleViolationFromNt(196, 230LL, a1, CurrentIrql, KeGetCurrentThread()->SpecialApcDisable, 8u, a1);
  }
  result = KeAreAllApcsDisabled();
  if ( result )
  {
    return CarReportRuleViolationFromNt(196, 230LL, a1, CurrentIrql, KeGetCurrentThread()->SpecialApcDisable, 8u, a1);
  }
  return result;
}
