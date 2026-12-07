/*
 * XREFs of KxWaitForLockOwnerShip
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     CcCachemapUninitWorkerThread
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcGetDirtyPagesHelper
 *     CcGetVacbMiss
 *     CcIsThereDirtyLoggedPages
 *     CcPostWorkQueueCachemapUninit
 *     CcPurgeCacheSection
 *     CcSetLogHandleForFileEx
 *     CcSetParallelFlushFile
 *     CcUpdateSharedCacheMapFlag
 *     ExAcquireResourceExclusiveLite
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExIsResourceAcquiredSharedLite
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpConvertExclusiveToSharedLite
 *     ExpInsertPoolTrackerExpansion
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpRemovePoolTrackerExpansion
 *     ExpSetResourceOwnerPointerEx
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnToScatterPool
 *     HsaIommuSendCommand
 *     IoAcquireCancelSpinLock
 *     IoGetAttachedDeviceReference
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopIncrementDeviceObjectRefCount
 *     IopInterlockedDecrementUlong
 *     IopRecordIoAttribution
 *     IopVerifyDeviceObjectOnStack
 *     KeAbCrossThreadDelete
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeAcquireQueuedSpinLock
 *     KeInsertDeviceQueue
 *     KeQueryEffectivePriorityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeRemoveDeviceQueue
 *     KeTerminateThread
 *     KeTryToFreezeThreadStack
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiAbProcessPostContextSwitch
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiAdjustUserIsolationDomainThread
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiParkCurrentProcessor
 *     KiQueueReadyThread
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KxAcquireQueuedSpinLock
 *     MiFastLockLeafPageTable
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockPageTableInternal
 *     MiLockWorkingSetOptimal
 *     MiMakeSystemAddressValid
 *     MiReacquireWalkLocks
 *     MiResolvePageTablePage
 *     MiWalkPageTablesRecursively
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PfpPartitionGetFirst
 *     PfpPartitionIterate
 *     PoQueryWatchdogTime
 * Callees:
 *     HalProcessorIdle
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KiAddHaltBlockToWaitList
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeAddressAll
 */

__int64 __fastcall KxWaitForLockOwnerShip(__int64 a1, _QWORD *a2)
{
  volatile signed __int64 *v2; // rbx
  bool v3; // zf
  int v4; // edi
  int v5; // esi
  unsigned int v6; // edi
  int v8; // esi
  signed __int64 v9; // rax
  signed __int64 v10; // rcx
  signed __int64 v11; // rtt
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  _QWORD v15[3]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v2 = (volatile signed __int64 *)(a1 + 8);
  v19 = 0LL;
  v3 = (*(_QWORD *)(a1 + 8) & 4) == 0;
  v17 = 0LL;
  *(_QWORD *)(a1 + 8) |= 1uLL;
  v4 = 0;
  BYTE1(v19) = !v3;
  v5 = 0;
  v18 = 0LL;
  DWORD1(v17) = 0;
  *a2 = a1;
  while ( 1 )
  {
    v6 = v4 + 1;
    LODWORD(v17) = v6;
    if ( (v6 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      v8 = v5 + 1;
      DWORD1(v17) = v8;
      if ( (KiVelocityFlags & 0x10000) != 0 && KeCanUseHaltOnAddress() && (v8 & 7) == 0 )
      {
        v9 = *v2;
        for ( *((_QWORD *)&v18 + 1) = v9; (v9 & 1) != 0; *((_QWORD *)&v18 + 1) = v9 )
        {
          if ( BYTE1(v19) )
          {
            v10 = v9 & 0xFFFFFFFFFFFFFFFBuLL;
          }
          else
          {
            v10 = v9 | 4;
          }
          *((_QWORD *)&v17 + 1) = v10;
          v11 = v9;
          v9 = _InterlockedCompareExchange64(v2, v10, v9);
          *(_QWORD *)&v18 = v9;
          if ( v11 == v9 )
          {
            do
            {
              v16 = 0LL;
              v15[0] = v2;
              v15[2] = 0LL;
              v15[1] = KeGetCurrentPrcb();
              KiAddHaltBlockToWaitList((__int64)&KiHaltOnAddressHashTable, (signed __int64)v15);
              if ( *v2 != *((_QWORD *)&v17 + 1) )
              {
                KiWakeAddressAll((__int64)v2);
              }
              _disable();
              if ( (_DWORD)v16 != 1 )
              {
                HalProcessorIdle();
              }
              SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
              if ( SchedulerAssist )
              {
                _m_prefetchw(SchedulerAssist);
                v13 = *SchedulerAssist;
                do
                {
                  v14 = v13;
                  v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
                }
                while ( v14 != v13 );
                if ( (v13 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick();
                }
              }
              _enable();
              v9 = *v2;
              *(_QWORD *)&v18 = v9;
            }
            while ( v9 == *((_QWORD *)&v17 + 1) );
          }
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v6);
      }
    }
    else
    {
      _mm_pause();
    }
    if ( (*v2 & 1) == 0 )
    {
      break;
    }
    v5 = DWORD1(v17);
    v4 = v17;
  }
  return (unsigned int)v17;
}
