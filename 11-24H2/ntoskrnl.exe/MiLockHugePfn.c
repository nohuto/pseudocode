/*
 * XREFs of MiLockHugePfn
 * Callers:
 *     MiGetHugeRange
 *     MiGetPageInHugePageBadStatus
 *     MiHotRemoveHugeRange
 *     MiInsertHugeRangeInPartition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMoveBadHugeRangeCrossPartition
 *     MiReleaseMemoryRuns
 *     MiUpdateBadPfnIdentity
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockHugePfnInternal
 */

unsigned __int8 __fastcall MiLockHugePfn(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiLockHugePfnInternal(a1);
  return CurrentIrql;
}
