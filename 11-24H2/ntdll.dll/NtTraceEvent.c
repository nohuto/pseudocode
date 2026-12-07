/*
 * XREFs of NtTraceEvent
 * Callers:
 *     EtwEventWrite
 *     EtwEventWriteNoRegistration
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwLogTraceEvent
 *     EtwpEventWriteFull
 *     EtwSetMark
 *     EtwTraceEventInstance
 *     EtwTraceMessage
 *     EtwTraceMessageVa
 *     EtwWriteUMSecurityEvent
 *     LdrpCallInitRoutine
 *     LdrpFindLoadedDllByName
 *     LdrpLogDelayLoadTrigger
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogEtwDllSearchResults
 *     LdrpLogEtwEvent
 *     LdrpLogNewDllLoadInternal
 *     LdrpTraceLoadMUIDll
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionAndSpinCount
 *     RtlInitializeCriticalSectionEx
 *     RtlpHeapLogRangeCreate
 *     RtlpHeapLogRangeDestroy
 *     RtlpHeapLogRangeRelease
 *     RtlpHeapLogRangeReserve
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapAffinitySlotAssign
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapCommit
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapCreateEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapDestroyEvent
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapLockEvent
 *     RtlpLogHeapReallocateEvent
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     RtlpLogHeapSubSegmentFreeCached
 *     RtlpLogHeapSubSegmentInitialize
 *     RtlpLogHeapTagUpdateEvent
 *     RtlpLogHeapUnlockEvent
 *     RtlpLogHeapValidateEvent
 *     RtlpLogHeapWalkEvent
 *     RtlpTpETWCallbackEnqueue
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpWaitOnCriticalSection
 *     RtlpWnfETWEventNameSubRundown
 *     RtlpWnfETWEventPublish
 *     RtlpWnfETWEventSubscribe
 *     RtlpWnfETWEventUnsubscribe
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlSetThreadSubProcessTag
 *     RtlTpETWCallbackDequeue
 *     TppAlpcpExecuteCallback
 *     TppCallbackCheckThreadAfterCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppETWCallbackCancel
 *     TppETWCallbackDequeue
 *     TppETWCallbackStart
 *     TppETWCallbackStop
 *     TppETWPoolClose
 *     TppETWPoolCreate
 *     TppETWPoolThreadMax
 *     TppETWPoolThreadMin
 *     TppETWTimerCancelled
 *     TppETWTimerCancelNtTimer
 *     TppETWTimerExpiration
 *     TppETWTimerExpirationBegin
 *     TppETWTimerExpirationEnd
 *     TppETWTimerSet
 *     TppETWTimerSetNtTimer
 *     TppETWWorkerNodeSwitch
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppTimerpExecuteCallback
 *     TppUpdateSubQueueTimer
 *     TppWorkCallbackPrologRelease
 *     TppWorkerThread
 *     TppWorkpExecuteCallback
 *     TppWorkPost
 * Callees:
 *     <none>
 */

NTSTATUS NtTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  NTSTATUS result; // eax

  result = 94;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
