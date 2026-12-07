/*
 * XREFs of KeAddGroupAffinityEx
 * Callers:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ExpProfileCreate
 *     HalAllocateHardwareCounters
 *     HvlMapDeviceInterrupt
 *     KeCpuSetQueryUnparkRecommendationEx
 *     KeQueryLogicalProcessorRelationship
 *     KeQuerySystemAllowedCpuSetAffinity
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetAffinityProcess
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeWakeAddressAll
 *     KiAddProcessorToSoftwareInterruptBatch
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiCpuPartitionCheckAffinitization
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiExtendProcessAffinity
 *     KiGroupSchedulingGenerationEnd
 *     KiHaltOnAddressWakeEntireList
 *     KiIntSteerChooseInitialTargetProcessors
 *     KiIntSteerConnect
 *     KiPrepareFlushCurrentAffinity
 *     KiRescheduleThreadAfterAffinityChange
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetCacheInformationAmd
 *     KiSetStandardizedCacheInformation
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     NtSetInformationCpuPartition
 *     NtSetInformationJobObject
 *     PoCopyDeepIdleMask
 *     PopReadLegacySimulatedArchitecturalClasses
 *     PpmGetIdleConstrainedMask
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmIdleRecheckCoordinatedIdleMask
 *     PpmParkApplyForcedMask
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMask
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkRegisterParking
 *     PpmParkUpdateConcurrencyTracking
 *     PspInsertThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAddGroupAffinityEx(unsigned __int16 *a1, unsigned __int16 a2, __int64 a3)
{
  __int64 result; // rax

  if ( *a1 > a2 )
  {
    goto LABEL_2;
  }
  if ( a1[1] > a2 )
  {
    *a1 = a2 + 1;
LABEL_2:
    result = a2;
    *(_QWORD *)&a1[4 * a2 + 4] |= a3;
  }
  return result;
}
