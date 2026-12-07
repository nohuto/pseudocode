/*
 * XREFs of ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 * Callers:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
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
 *     ExpWaitForSpinLockSharedAndAcquire
 *     PerfLogSpinLockAcquire
 */

char __fastcall ExpAcquireSpinLockSharedAtDpcLevelInstrumented(_DWORD *a1, unsigned __int8 a2)
{
  int v2; // r9d
  struct _KPRCB *CurrentPrcb; // rsi
  int v5; // r14d
  char v6; // di
  int InterruptCount; // ebp
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  unsigned __int64 v10; // rax
  __int64 v11; // rax

  v2 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 0;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
    InterruptCount = 0;
  }
  else
  {
    v6 = 1;
    v10 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v10;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  _m_prefetchw(a1);
  v8 = *a1 & 0x7FFFFFFF;
  while ( 1 )
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange(a1, v8 + 1, v8);
    if ( v9 == v8 )
    {
      break;
    }
    if ( v8 < 0 )
    {
      v8 = ExpWaitForSpinLockSharedAndAcquire(a1, a2);
      ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
      v2 = v8;
      CurrentPrcb->SynchCounters.SpinLockSpinCount += v8;
      break;
    }
  }
  if ( v6 )
  {
    v11 = __rdtsc();
    LOBYTE(v8) = PerfLogSpinLockAcquire((__int64)a1, v11, v11 - v5, v2, InterruptCount, 2);
  }
  return v8;
}
