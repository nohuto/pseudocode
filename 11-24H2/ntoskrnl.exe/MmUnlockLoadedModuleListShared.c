/*
 * XREFs of MmUnlockLoadedModuleListShared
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
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MmUnlockLoadedModuleListShared(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(&PsLoadedModuleSpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(&PsLoadedModuleSpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&PsLoadedModuleSpinLock, retaddr);
  }
  if ( (unsigned __int8)v1 < 0xFu )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v1);
    }
    __writecr8(v1);
  }
}
