/*
 * XREFs of ExpWaitForSpinLockSharedAndAcquire
 * Callers:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpAddTagForBigPages
 *     ExpRemoveTagForBigPages
 *     ExReferenceCallBackBlock
 *     KeQueryBasePriorityThread
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiAcquireProcessLockShared
 *     KiActivateWaiterQueueWithNoLocks
 *     KiSelectCandidateProcessor
 *     MiAcquirePageListLock
 *     MiAddWorkingSetEntries
 *     MiCheckProtoAccess
 *     MiCheckVirtualAddress
 *     MiEndingOffsetWithLock
 *     MiGetControlAreaPtes
 *     MiLocateSubsectionNode
 *     MiLockPageListAndLastPage
 *     MiLockProbePacketWorkingSet
 *     MiLockVadTree
 *     MiLockWorkingSetCoreShared
 *     MiLockWorkingSetOptimal
 *     MiLockWorkingSetShared
 *     MiMakeHyperRangeAccessible
 *     MiMakeSystemAddressValid
 *     MiReacquireWalkLocks
 *     MiReturnLockedVadOrNextVa
 *     MiSetVaAgeList
 *     MiTrimSection
 *     MiUpdateWorkingSetPrivateSize
 *     MiUserFault
 *     MiWalkLeap
 *     MiZeroFault
 *     MmIsFileObjectAPagingFile
 *     MmQueryWorkingSetInformation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpWaitForSpinLockSharedAndAcquire(signed __int32 *a1, unsigned __int8 CurrentIrql)
{
  unsigned int v4; // esi
  signed __int32 v5; // eax
  signed __int32 v6; // edx

  v4 = 0;
  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    if ( v5 < 0 )
    {
      do
      {
        if ( (v5 & 0x40000000) == 0 )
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
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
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
        v5 = *a1;
      }
      while ( *a1 < 0 );
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange(a1, (v5 + 1) & 0xBFFFFFFF, v5);
  }
  while ( v5 != v6 );
  return v4;
}
