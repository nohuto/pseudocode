/*
 * XREFs of ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExDeleteResourceLite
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
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     PerfLogSpinLockAcquire
 */

void __fastcall ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(int *a1, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  struct _KPRCB *CurrentPrcb; // rbp
  int v5; // r15d
  char v6; // si
  int InterruptCount; // r14d
  int i; // edx
  unsigned __int64 v9; // rax
  __int64 v10; // rax

  v2 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
    InterruptCount = 0;
  }
  else
  {
    v6 = 1;
    v9 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v9;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  if ( _interlockedbittestandset(a1, 0x1Fu) )
  {
    v2 = ExpWaitForSpinLockExclusiveAndAcquire(a1, a2);
  }
  for ( i = *a1; (*a1 & 0xBFFFFFFF) != 0x80000000; i = *a1 )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(a1, 0x40000000u);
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
  }
  if ( v2 )
  {
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v2;
  }
  if ( v6 )
  {
    v10 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v10, v10 - v5, v2, InterruptCount, 3);
  }
}
