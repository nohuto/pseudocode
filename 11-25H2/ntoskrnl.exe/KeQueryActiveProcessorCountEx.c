/*
 * XREFs of KeQueryActiveProcessorCountEx
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 *     Amd64InitializeUncoreProfilingEnhanced
 *     Amd64InitializeUncoreProfilingOriginal
 *     Amd64RemoveProfileSource
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     DbgkpLkmdSnapGlobals
 *     EmonReleaseProfileResourcesInternal
 *     EmonRemoveProfileSourceEnhanced
 *     EmonRemoveProfileSourceOriginal
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     ExProcessorCounterSetCallback
 *     FsRtlAddDiskIOCounterInstance
 *     HalAllocateHardwareCounters
 *     HalFreeHardwareCounters
 *     HalpBuildResumeStructures
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCorrectErrSrc
 *     HalpGetFullPmuOwnership
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLbrConfigurationWorker
 *     HalpLoadMicrocode
 *     HalpLoadMicrocodeSerialized
 *     HalpMceHandlerWithRendezvous
 *     HalpMceInit
 *     HalpPmuGetNumberOfReservedCounters
 *     HalpPowerStateCallback
 *     HalpQueryProfileInformation
 *     HalpTimerInitSystem
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTscFallbackToPlatformSource
 *     HalpTscInitializeSynchronizationContext
 *     HalpTscSynchronization
 *     HvlGetProcessorIndexFromVpIndex
 *     HvlpMarkHvlPagesForHibernation
 *     IntpAllocateProcessorContext
 *     IoFillDumpHeader
 *     IoInitSystemPreDrivers
 *     KdpAllowDisable
 *     KdpGetStateChange
 *     KdpSetCommonState
 *     KdpSysReadControlSpace
 *     KdpSysWriteControlSpace
 *     KeAdjustInterruptTime
 *     KeBalanceSetManager
 *     KeCapturePersistentThreadState
 *     KeCheckForTimer
 *     KeInitializePriQueue
 *     KeInitializeQueue
 *     KeInitSystem
 *     KeIntSteerSnapPerf
 *     KeIpiGenericCall
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryLogicalProcessorRelationship
 *     KeRestoreMtrrBroadcast
 *     KeSetTargetProcessorDpc
 *     KeStartAllProcessors
 *     KeSwitchFrozenProcessor
 *     KiAssignProcessorNumberToPrcb
 *     KiInitiateGenericCallDpc
 *     KiIntSteerCalculatePriorityDistribution
 *     KiIntSteerInit
 *     KiOutSwapKernelStacks
 *     KiSynchCounterSetCallback
 *     MiReapplyImportOptimizationForDriverVerifier
 *     NtSetSystemInformation
 *     NtStartProfile
 *     PnpReplacePartitionUnit
 *     PoGetPerfStateAndParkingInfo
 *     PopCheckForIdleness
 *     PopCheckSkipTick
 *     PopInitializeHeteroProcessors
 *     PspInitializeQuotaBlock
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryActiveProcessorCountEx(USHORT GroupNumber)
{
  if ( GroupNumber == 0xFFFF )
  {
    return KeNumberProcessors_0;
  }
  if ( GroupNumber >= (unsigned __int16)KiActiveGroups )
  {
    return 0;
  }
  return __popcnt(*((_QWORD *)&KeActiveProcessors + GroupNumber + 1));
}
