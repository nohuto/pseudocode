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

__int64 __fastcall MmUnlockLoadedModuleListShared(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
    || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(&PsLoadedModuleSpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(&PsLoadedModuleSpinLock);
  }
  else
  {
    result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&PsLoadedModuleSpinLock, retaddr);
  }
  if ( (unsigned __int8)v1 < 0xFu )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v1);
    }
    __writecr8(v1);
  }
  return result;
}
