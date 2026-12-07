/*
 * XREFs of KeAddProcessorAffinityEx
 * Callers:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     Amd64InitializeProfilingEnhanced
 *     Amd64InitializeProfilingOriginal
 *     DefaultInitializeProfilingEnhanced
 *     DefaultInitializeProfilingOriginal
 *     EmonInitializeProfilingEnhanced
 *     EmonInitializeProfilingOriginal
 *     EmonReleaseProfileResourcesInternal
 *     HalAllocateHardwareCounters
 *     HalpInterruptInitializeLocalUnit
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGetAffinitizedInterruptsInfo
 *     KeUpdateProcessorRestrictionsEx
 *     KeUpdateThreadTag
 *     KiAddCpuToSystemCpuPartition
 *     KiAddProcessorToSoftwareInterruptBatch
 *     KiAdjustUserIsolationDomainThread
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiCheckKeepAlive
 *     KiComputeHeteroConfig
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiInitializeBootStructures
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeIdleProcess
 *     KiInitializeTopologyStructures
 *     KiIntSteerInit
 *     KiIpiTargetCall
 *     KiPrepareUpdateCoresHeteroMask
 *     KiRequestApcInterruptSynchronously
 *     KiRescheduleThreadAfterAffinityChange
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSendThawExecution
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiSrcuReadUnlockRemote
 *     KiStartPrcbThread
 *     KiStopProfileTarget
 *     KiUpdateProcessorCount
 *     PoExecuteIdleCheck
 *     PopIdleWakeStopActiveIntervalAccounting
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleSelectStates
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmParkApplyPolicyEx
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkFindOverUtilizedProcessorsEx
 *     PpmParkInitParkNode
 *     PpmParkSteerInterrupts
 *     PpmRegisterPerfStates
 *     PpmRemoveIdleStates
 *     PpmTestAndLockProcessor
 *     PpmUnlockProcessors
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 *     PpmWakeClockOwnerIfNeeded
 *     PspAllocateProcess
 *     PspCopyNodeRelativeMaskToAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAddProcessorAffinityEx(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rdx

  v3 = *((_DWORD *)KiGlobalState + a2) & 0x3F;
  result = *((_DWORD *)KiGlobalState + a2) >> 6;
  if ( *a1 > (unsigned int)result )
  {
    goto LABEL_2;
  }
  if ( a1[1] > (unsigned int)result )
  {
    *a1 = result + 1;
LABEL_2:
    v5 = *(_QWORD *)&a1[4 * result + 4];
    v6 = &a1[4 * result];
    result = v3;
    _bittestandset64(&v5, v3);
    *((_QWORD *)v6 + 1) = v5;
  }
  return result;
}
