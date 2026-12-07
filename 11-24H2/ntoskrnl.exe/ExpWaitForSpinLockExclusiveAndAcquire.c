/*
 * XREFs of ExpWaitForSpinLockExclusiveAndAcquire
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExDeleteResourceLite
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     KiAbEntryRemoveFromTree
 *     MiAcquirePageListLock
 *     MiAddPageToFlushMdl
 *     MiAddViewsForSection
 *     MiAttachThreadDone
 *     MiCheckPurgeAndUpMapCount
 *     MiComputeAgingAmount
 *     MiGetUltraMapping
 *     MiIncrementSubsectionViewCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageListAndLastPage
 *     MiLockSectionControlArea
 *     MiLockVadTree
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetExclusive
 *     MiObtainSystemCacheView
 *     MiPostInsertVad
 *     MiReferenceActiveSubsection
 *     MiReleasePageFileInfo
 *     MiStoreEvictPageFile
 *     MiTrimSection
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnmapViewSubsections
 *     PopPepLockActivityLink
 *     PopPepProcessEvent
 *     PspRevertContainerImpersonation
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireQueuedLockExclusive
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpWaitForSpinLockExclusiveAndAcquire(int *a1, unsigned __int8 CurrentIrql)
{
  unsigned int v2; // esi
  int i; // eax

  v2 = 0;
  do
  {
    _m_prefetchw(a1);
    for ( i = *a1; *a1 < 0; i = *a1 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(a1, 0x40000000u);
      }
      if ( CurrentIrql != 0xFF )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
      if ( CurrentIrql != 0xFF )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
    }
  }
  while ( _interlockedbittestandset(a1, 0x1Fu) );
  return v2;
}
