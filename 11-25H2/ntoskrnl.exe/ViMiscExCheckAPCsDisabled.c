/*
 * XREFs of ViMiscExCheckAPCsDisabled
 * Callers:
 *     VfMiscExAcquireFastMutexUnsafe_Entry
 *     VfMiscExfAcquirePushLockExclusive_Entry
 *     VfMiscExfReleasePushLockShared_Entry
 *     VfMiscExReleaseFastMutex_Entry
 *     VfMiscExReleaseFastMutexUnsafe_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 */

unsigned __int8 __fastcall ViMiscExCheckAPCsDisabled(ULONG_PTR BugCheckParameter1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1
    && (KeGetCurrentThread()->MiscFlags & 0x400) == 0
    && !KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    CarReportRuleViolationFromNt(
      196,
      (unsigned int)BugCheckParameter1,
      CurrentIrql,
      KeGetCurrentThread()->CombinedApcDisable,
      a2,
      0xBu,
      a3);
  }
  return CurrentIrql;
}
