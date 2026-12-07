/*
 * XREFs of KeWakeAddressAll
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAeThresholdInitWorker
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpGetPoolTagInfoTarget
 *     ExpLimitInsertDpc
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     IoGetAttachedDeviceReference
 *     IopCheckVpbMounted
 *     IopCompleteIrpInFileObjectList
 *     IopIncrementDeviceObjectRefCount
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseCancelSpinLock
 *     KeAbCrossThreadDelete
 *     KeQueryEffectivePriorityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeSignalCallDpcSynchronize
 *     KeStartAllProcessors
 *     KeTryToFreezeThreadStack
 *     KiAbEntryRemoveFromTree
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiAdjustUserIsolationDomainThread
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseThreadStateLock
 *     KiRescheduleThreadAfterAffinityChange
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetSystemTimeDpc
 *     KiSwapDirectoryTableBaseTarget
 *     MiCaptureDeleteHierarchy
 *     MiChangeSlabIdentitiesDpc
 *     MiDbgCopyMemoryTarget
 *     MiDemoteSlabEntriesDpc
 *     MiDpcGangTarget
 *     MiFreeUnusedPfnPagesDpc
 *     MiJumpStackTarget
 *     MiMakeIoRangePermanentDpc
 *     MiMakeSystemAddressValid
 *     MiReacquireHigherPageTableLock
 *     MiReacquireWalkLocks
 *     MiReapplyImportOptimizationWorker
 *     MiSpecialPurposeMemoryCacheUpdateDpc
 *     MiUpdatePageThresholdsDpc
 *     MiWalkPageTablesRecursively
 *     MiWritePteHighLevelIsr
 *     NtWaitForWorkViaWorkerFactory
 *     PfpPartitionGetFirst
 *     PfpPartitionIterate
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeAddGroupAffinityEx
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 */

__int64 KeWakeAddressAll()
{
  bool v0; // al
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdi
  bool v4; // bl
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  _DWORD *SchedulerAssist; // r8
  int v8; // ett
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  signed __int32 v11[8]; // [rsp+0h] [rbp-148h] BYREF
  __int64 v12; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v13[264]; // [rsp+28h] [rbp-120h] BYREF

  _InterlockedOr(v11, 0);
  v0 = KeDisableInterrupts();
  v3 = _InterlockedExchange64((volatile __int64 *)(v2 + 8 * v1), 0LL);
  v4 = v0;
  result = (__int64)memset_0(v13, 0, 0x100uLL);
  v6 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v6 )
  {
    v12 = 2097153LL;
    memset_0(v13, 0, 0x100uLL);
    do
    {
      v9 = *(_QWORD *)(v6 + 8);
      v10 = *(_QWORD *)(v6 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v6 + 24), 1) )
      {
        KeAddGroupAffinityEx((unsigned __int16 *)&v12, *(unsigned __int8 *)(v9 + 208), *(_QWORD *)(v9 + 200));
      }
      v6 = v10;
    }
    while ( v10 );
    if ( (KiHaltOnAddressFlags & 4) != 0 )
    {
      result = HvlWakeVirtualProcessors((__int64)&v12);
    }
    else
    {
      result = HalRequestIpi(0, (unsigned __int16 *)&v12);
    }
  }
  if ( v4 )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v8 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v8 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
  }
  return result;
}
