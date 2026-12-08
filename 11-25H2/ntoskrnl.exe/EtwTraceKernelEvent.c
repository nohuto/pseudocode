/*
 * XREFs of EtwTraceKernelEvent
 * Callers:
 *     CcFlushCacheOneRange
 *     CcPerfLogCanWriteFail
 *     CcPerfLogExtraWBThreadAction
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogReadAhead
 *     CcPerfLogReadAheadPrefetch
 *     CcPerfLogScheduleReadAhead
 *     CcPerfLogVolumeLogHandleInfo
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CmpLogHiveDestroyEvent
 *     CmpLogHiveDirtyEvent
 *     CmpLogHiveInitializeEvent
 *     CmpLogHiveLinkEvent
 *     CmpLogNotificationRegister
 *     EtwpEnumerateAddressSpace
 *     EtwpLogMemInfo
 *     EtwpLogMemInfoWsHelper
 *     EtwpPmcInterrupt
 *     EtwpSystemTraceWdf
 *     EtwpTraceALPC
 *     EtwpTraceDebugPrint
 *     EtwpTraceFltIo
 *     EtwpTraceImageUnload
 *     EtwpTraceNetwork
 *     EtwpTraceOpticalIo
 *     EtwpTraceOpticalIoInit
 *     EtwpTraceSplitIo
 *     EtwpTraceThreadRundownWithStack
 *     EtwpTraceWdf
 *     EtwTraceAntiStarvationBoost
 *     EtwTraceDebuggerEvent
 *     EtwTraceDequeueWork
 *     EtwTraceDpcEnqueueEvent
 *     EtwTraceEnqueueWork
 *     EtwTraceEnterVtl1
 *     EtwTraceExitVtl1
 *     EtwTraceForceParkTransition
 *     EtwTraceFreezeThawProcess
 *     EtwTraceIdealProcessor
 *     EtwTraceInswapProcess
 *     EtwTraceIoTimerEvent
 *     EtwTraceJob
 *     EtwTraceJobAssignProcess
 *     EtwTraceJobRemoveProcess
 *     EtwTraceJobSendNotification
 *     EtwTraceJobSetQuery
 *     EtwTraceLongDpcDetectionEvent
 *     EtwTraceLongDpcMitigationEvent
 *     EtwTraceParkTransition
 *     EtwTracePriority
 *     EtwTracePriQDequeueWork
 *     EtwTracePriQEnqueueFailed
 *     EtwTracePriQEnqueueWork
 *     EtwTraceProcessTerminate
 *     EtwTraceRetpolineExit
 *     EtwTraceScbRankChange
 *     EtwTraceSchedulingGroup
 *     EtwTraceShouldYieldProcessor
 *     EtwTraceThreadAffinity
 *     EtwTraceThreadFeedbackRead
 *     EtwTraceThreadSchedulingGroup
 *     EtwTraceThreadSetName
 *     EtwTraceThreadWorkItem
 *     EtwTraceWakeCounter
 *     EtwTraceWakeEvent
 *     EtwTraceWorkloadClassUpdate
 *     EtwTraceXSchedulerPriorityKickReceive
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     ExpReleaseResourceForThreadLite
 *     ExpSetTimerObject
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     IopPerfCompleteRequest
 *     IopPerfCompletionRoutine
 *     IopPerfLogCallEvent
 *     IopPerfLogCallReturnEvent
 *     KeCancelTimer
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 *     KeSetIntervalProfile
 *     KeSetTimer
 *     KiCalibrateTimeAdjustment
 *     KiCancelTimer
 *     KiCheckForTimerExpiration
 *     KiEventClockStateChange
 *     KiExecuteAllDpcs
 *     KiProcessExpiredTimerList
 *     KiSetClockTickRate
 *     KiSetTimerEx
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     KiTimerExpirationDpc
 *     KiTraceCancelTimer2
 *     KiTraceSetTimer
 *     KiTraceSetTimer2
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCopyOnWrite
 *     MiCreateImageFileMap
 *     MiDecommitInitializePacket
 *     MiDecommitPrivatePageTail
 *     MiDemoteCombinedPte
 *     MiFindContiguousPagesEx
 *     MiLogAllocateWsleEvent
 *     MiLogCombinedPteDelete
 *     MiLogKernelStackEvent
 *     MiLogMdlRangeEvent
 *     MiLogNonPagedPoolReleaseEvent
 *     MiLogPerfMemoryEvent
 *     MiLogPerfMemoryRangeEvent
 *     MiLogRemoveWsleEvent
 *     MiLogSectionCreate
 *     MiMakePageAvoidRead
 *     MmLogQueryCombineStats
 *     PerfInfoLogUnexpectedInterrupt
 *     PerfLogExecutiveResourceInitialize
 *     PerfLogExecutiveResourceSetOwnerPointer
 *     PerfLogExecutiveResourceWait
 *     PerfLogImageLoad
 *     PerfLogSpinLockRelease
 *     PoBroadcastSystemState
 *     PopDispatchStateCallout
 *     PopExecutePowerAction
 *     PopInvokeSystemStateHandler
 *     PopLogNotifyDevice
 *     PopPolicyWorkerAction
 *     PopSystemIrpCompletion
 *     PoSetUserPresent
 *     PpmEventCoordinatedIdleTransition
 *     PpmEventEnterIdleState
 *     PpmEventEnterPlatformIdleState
 *     PpmEventExitIdleState
 *     PpmEventIdleStateChange
 *     PpmEventLegacyProcessorPerfStateChange
 *     PpmEventThermalCapChange
 *     PpmIdleSelectStates
 *     PpmTraceExitLatency
 *     PpmTracePerfIdleRundown
 *     PspReleaseReferenceToSession
 *     PsSessionCreate
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapCommit
 *     RtlpLogHeapCreateEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapFreeEvent
 *     VslpEnterIumSecureMode
 * Callees:
 *     EtwpLogKernelEvent
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwTraceKernelEvent(int a1, int a2, unsigned int a3, __int16 a4, int a5)
{
  unsigned __int64 v6; // rdi
  struct _EVENT_DATA_DESCRIPTOR *v8; // r15
  unsigned int v9; // ebx
  bool i; // zf
  __int64 v11; // r10
  __int64 result; // rax
  __int64 v13; // rcx

  v6 = a3;
  v8 = *(struct _EVENT_DATA_DESCRIPTOR **)&a1;
  v9 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v11, v9); !i; i = !_BitScanForward((unsigned int *)&v11, v9) )
  {
    v9 &= v9 - 1;
    result = 32LL * (unsigned int)v11;
    v13 = result + EtwpHostSiloState + 4556;
    if ( v13 )
    {
      result = v6 >> 29;
      if ( ((unsigned int)v6 & *(_DWORD *)(v13 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        EtwpLogKernelEvent(
          v8,
          (_SLIST_ENTRY *)EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4504),
          a2,
          a4,
          a5);
      }
    }
  }
  return result;
}
