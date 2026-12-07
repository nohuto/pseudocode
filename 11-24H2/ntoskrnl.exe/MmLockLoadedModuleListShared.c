/*
 * XREFs of MmLockLoadedModuleListShared
 * Callers:
 *     MiDriverPdeOkToDelete
 *     MiIsDriverPage
 *     MiShowBadMapper
 *     MmGetImageRetpolineCodePage
 *     MmMarkImageForHiberPhase
 *     MmUnlockPagableImageSection
 *     RtlPcToFileName
 *     RtlpxLookupFunctionTable
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 MmLockLoadedModuleListShared()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v1; // cl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xFu )
  {
    v1 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v1, 15);
    }
  }
  ExAcquireSpinLockSharedAtDpcLevel(&PsLoadedModuleSpinLock);
  return CurrentIrql;
}
