/*
 * XREFs of KeGetPrcb
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     DbgkpLkmdSnapGlobals
 *     EtwGetProcessorBuffer
 *     EtwpBufferingModeFlush
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpEventTracingCounterSetCallback
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpFreeTraceBufferPool
 *     EtwpInitialize
 *     EtwpProcessEnumCallback
 *     ExAllocateCacheAwarePushLock
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     FsRtlAddDiskIOCounterInstance
 *     HvlpMarkHvlPagesForHibernation
 *     IopIrpStackProfilerDpcRoutine
 *     IopUpdateMinidumpContext
 *     IopUpdateMinidumpContextForWatchdogViolation
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeEtwInitializeCpuStarvationProvider
 *     KeFrozenProcessorCount
 *     KiCpuPartitionUpdatePrcbs
 *     KiDpcRuntimeHistoryHashTableCleanupTimerCallback
 *     KiEnableKvaShadowing
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiIntSteerDisable
 *     KiIntSteerDistributeInterrupts
 *     KiIntSteerUpdateDeviceInterruptMask
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiTraceSetTimer
 *     MiAdjustCachedStacks
 *     MiDbgPteWriteInProgress
 *     PoExecuteIdleCheck
 *     PoInitiateProcessorWake
 *     PopDetectSimulatedHeteroProcessors
 *     PopDetermineBucketFrequencies
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTracePerfTrackData
 *     PopProcessorInformation
 *     PopProcessorSetPep
 *     PpmCapturePerformanceDistribution
 *     PpmCheckComputeEnergy
 *     PpmCheckComputeHeteroResponse
 *     PpmCheckComputeHeteroResponseEx
 *     PpmCheckInitProcessors
 *     PpmCheckMakeupSkippedChecks
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmClearSimulatedLoad
 *     PpmEnableWmiInterface
 *     PpmEstimateIdleDuration
 *     PpmEventHeteroConfigUpdate
 *     PpmEventHgsHardwareTable
 *     PpmEventTraceControlCallback
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmHeteroComputeCoreParkingUtilitiesEx
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroDetectFavoredCores
 *     PpmHeteroDetectHgsCores
 *     PpmHeteroDistributeUtility
 *     PpmHeteroDistributeUtilityEx
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroRegisterWpsUpdatesAmd
 *     PpmHeteroRestrictToFavoredClass
 *     PpmHeteroRestrictToFavoredClassEx
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmHvEnableQosEnlightenment
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleRecheckSecondaryProcessors
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmIdleWaitForDependentTransitions
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmInternalProcessorIdleVeto
 *     PpmParkApplyPolicy
 *     PpmParkApplyPolicyEx
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMask
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkDistributeUtility
 *     PpmParkDistributeUtilityEx
 *     PpmParkEvalualteSmtUnparkPolicy
 *     PpmParkFindOverUtilizedProcessors
 *     PpmParkFindOverUtilizedProcessorsEx
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 *     PpmParkReportParkedCores
 *     PpmParkReportUnparkedCores
 *     PpmParkUnblockIdle
 *     PpmPerfAccumulateBrandedFrequency
 *     PpmPerfApplyProcessorStates
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmPerfQueryPackageId
 *     PpmPerfQueryPackageProcessorCount
 *     PpmPerfQueryPhysicalCoreCount
 *     PpmPerfQueryPhysicalCoreId
 *     PpmPerfRecordMostActiveWorkloadClass
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfResetHistoryAll
 *     PpmPerfResizeHistoryAll
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmSetSimulatedLoad
 *     PpmUnlockProcessors
 *     PpmUpdateArchitecturalEfficiencyClass
 *     PpmUpdateIdleContext
 *     PpmUpdatePerfStates
 *     PpmUpdateProcessorIdleVeto
 *     sub_140BF6610
 *     VslConnectSwInterrupt
 *     WheaInitialize
 *     WheapCreatePerProcessorInfo
 *     WmiQueryTraceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetPrcb(unsigned int a1)
{
  if ( a1 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 0LL;
  }
  else
  {
    return *((_QWORD *)&KiProcessorBlock + a1);
  }
}
