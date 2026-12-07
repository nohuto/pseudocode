/*
 * XREFs of EtwWriteEx
 * Callers:
 *     _tlgWriteEx_EtwWriteEx
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpRecordIumStatus
 *     BapdWriteEtwEvents
 *     DbgkpLkmdSqmIncrementDword
 *     EtwpLogKernelEvent
 *     EtwpLogMemInfo
 *     EtwpLogMemNodeInfo
 *     EtwpLogSystemEventUnsafe
 *     EtwpNetProvTraceNetwork
 *     EtwpPsProvTraceImage
 *     EtwpPsProvTracePriority
 *     EtwpTiFillVadEventWrite
 *     EtwpTimLogMitigationForProcess
 *     EtwpTiVadQueryEventWrite
 *     EtwpTraceBootSystemTime
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceLostEvent
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceMessageVa
 *     EtwpTraceSystemInitialization
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTraceContAllocationEvent
 *     EtwTraceContFreeEvent
 *     EtwTraceCpuPartitionAffinityViolation
 *     EtwTraceCpuPartitionDpcSchedulingViolation
 *     EtwTraceCpuPartitionGenericDpcViolation
 *     EtwTraceCumulativeDpcSoftTimeout
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     EtwTraceJobServerSiloMonitorCallback
 *     EtwTraceMdlAllocationEvent
 *     EtwTraceMdlFreeEvent
 *     EtwTraceMemoryAcg
 *     EtwTraceProcessSetInPrivateMode
 *     EtwTraceSingleDpcSoftTimeout
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     EtwTraceWorkQueueHealthMetrics
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     EtwWrite
 *     EtwWriteTransfer
 *     FsRtlpReleaseIrpsWaitingForRH
 *     HalpIommuLogEarlyFault
 *     HalpIommuTraceFault
 *     HalpTscTraceProcessorDelta
 *     HalpTscTraceProcessorSynchronization
 *     HalpTscTraceStatus
 *     HalpTscTraceSynchronizationSummary
 *     HvlpWriteEventLog
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceCrashDumpReconfiguration
 *     IopDumpTraceDisableCrashDumpFailure
 *     IopDumpTraceFreeDumpStackFailure
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceInitializeDumpStackFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopInitActivityIdIrp
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceEventGeneric
 *     IoReuseIrp
 *     IoTransferActivityId
 *     KasanInitSystem
 *     KasaniSendReport
 *     KasaniSendTelemetryDriver
 *     KcsaniSendReport
 *     KcsanReportTelemetry
 *     KiIntSteerLogMask
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiSetNextClockTickDueTime
 *     KitLogFeatureUsage
 *     KsepDsEventAddDevice
 *     KsepDsEventDataIrp
 *     KsepDsEventDevicePowerCompleted
 *     KsepDsEventDevicePowerIrp
 *     KsepDsEventDriverLoad
 *     KsepDsEventDriverStartIo
 *     KsepDsEventDriverUnload
 *     KsepDsEventIoCreateDevice
 *     KsepDsEventPnpIrp
 *     KsepDsEventPnpStartDevice
 *     KsepDsEventPnpStopDevice
 *     KsepDsEventPoolAllocate
 *     KsepDsEventPoolFree
 *     KsepDsEventRequestPowerIrp
 *     KsepDsEventSystemPowerIrp
 *     KsepEvntLogFlagsApplied
 *     KsepEvntLogShimsApplied
 *     KsepLogEtwMessage
 *     KsepSkipDriverUnloadEventDriverLoad
 *     KsepSkipDriverUnloadEventDriverUnload
 *     McGenEventWrite_EtwWriteTransfer
 *     MiLogBadMapper
 *     MiLogPeriodicTelemetryForSlabAllocator
 *     MiLogSlabEntryAllocateFailure
 *     PerfLogImageLoad
 *     PnpDiagnosticTrace
 *     PnpDiagnosticTraceElamDecision
 *     PnpDiagnosticTraceElamStatus
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PoDeviceReleaseIrp
 *     PoDiagTraceIRTimerSleepStudyRundown
 *     PoFxSendSystemLatencyUpdate
 *     PopBatteryTraceSystemBatteryStatus
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceAdaptiveBootOverride
 *     PopDiagTraceClearDeepSleepConstraint
 *     PopDiagTraceCsDeepSleepWatchdog
 *     PopDiagTraceCsDripsDivergence
 *     PopDiagTraceCsDripsWatchdog
 *     PopDiagTraceCsDripsWatchdogPerfTrack
 *     PopDiagTraceCsFanPerfTrack
 *     PopDiagTraceDebuggerTransitionRequirements
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceAcquireIrp
 *     PopDiagTraceDeviceComplianceUpdate
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceEsState
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceFxComponentIdleConstraints
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxComponentLatency
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopDiagTraceFxComponentResidency
 *     PopDiagTraceFxComponentWake
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDefaultPepWorkerStart
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxDeviceDirectedCompletion
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopDiagTraceFxDeviceIdleConstraints
 *     PopDiagTraceFxDevicePowered
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxDevicePowerState
 *     PopDiagTraceFxPerfNominalChange
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceFxPerfRequestComplete
 *     PopDiagTraceFxPerfRequestProgress
 *     PopDiagTraceIdleResiliencyEnd
 *     PopDiagTraceIdleResiliencyStart
 *     PopDiagTraceIllegalProcessorThrottle
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpPended
 *     PopDiagTraceIrpStart
 *     PopDiagTraceNonAttributedCpuReferences
 *     PopDiagTracePowerRequestChange
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PopDiagTraceRegisterSystemState
 *     PopDiagTraceRtcWakeInfo
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSetDeepSleepConstraint
 *     PopDiagTraceSetSystemState
 *     PopDiagTraceShutdownAction
 *     PopDiagTraceSleepStudyBlocker
 *     PopDiagTraceSystemLatencyUpdate
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDirectedDripsDiagTraceDfxPowerStateFailure
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopFxProcessWork
 *     PopIrpWatchdogBugcheck
 *     PopSqmAddToStream
 *     PopTriggerDiagTraceAoAcCapability
 *     PoTraceDynamicTickDisabled
 *     PoTraceForceIdleReset
 *     PoTraceForceIdleStateChange
 *     PoTraceSystemTimerResolutionIgnore
 *     PoTraceSystemTimerResolutionKernel
 *     PoTraceSystemTimerResolutionUpdate
 *     PpmEventAffinityMask
 *     PpmEventAffinityMaskEx
 *     PpmEventAutonomousModeChange
 *     PpmEventBiosCapChange
 *     PpmEventComputeEnergy
 *     PpmEventCoreParkingForceParkedStateChange
 *     PpmEventCoreParkingSoftParkedStateChange
 *     PpmEventCoreParkingStateChange
 *     PpmEventCoreParkingStateChangeEx
 *     PpmEventDomainPerfStateChange
 *     PpmEventHeteroFavoredCoreRotationChange
 *     PpmEventHgsActiveWorkloadClassEx
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsContainmentHwUpdate
 *     PpmEventHgsContainmentPolicyChange
 *     PpmEventHgsContainmentUnparkedCount
 *     PpmEventHgsContainmentUnparkedCountEx
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventHgsCoresUnparkedCountEx
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsHardwareTableResonMapTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventHiddenProcessorBiosCapChange
 *     PpmEventHiddenProcessorThermalCapChange
 *     PpmEventLPICoreParking
 *     PpmEventMediaBufferingNotify
 *     PpmEventParkingCountSelection
 *     PpmEventParkingCountSelectionEx
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeCapChangeEx
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodeClassRecordedStatsEx
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventParkNodeParkHintChangedEx
 *     PpmEventParkNodePreference
 *     PpmEventParkNodePreferenceEx
 *     PpmEventParkNodeRecordedStats
 *     PpmEventParkNodeRecordedStatsEx
 *     PpmEventParkNodeRestriction
 *     PpmEventParkNodeRestrictionEx
 *     PpmEventPerfSelectProcessorState
 *     PpmEventPlatformVetoRequest
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorPerfStateChange
 *     PpmEventProcessorQosBlockState
 *     PpmEventProcessorVetoRequest
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPerfSelection
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmEventThermalCapChange
 *     PpmEventTraceCoreParkingSelectionEx
 *     PpmEventTraceDeliveredPerfChange
 *     PpmEventTraceExpectedUtility
 *     PpmEventTraceFailedPerfCheckStart
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmEventTraceHeteroDistributeUtilityEx
 *     PpmEventTraceHeteroResponse
 *     PpmEventTraceHeteroResponseEx
 *     PpmEventTraceHeteroResponseExV1
 *     PpmEventTraceHeteroSets
 *     PpmEventTraceLatencySensitivityHint
 *     PpmEventTraceLPIState
 *     PpmEventTraceMakeupPerfCheck
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponseEx
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmEventTraceMultiClassHeteroResponseUpdateEx
 *     PpmEventTracePerfCheckStart
 *     PpmEventTracePerfCheckStop
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorLatencyLimitChange
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmEventTraceSoftCoreParkingSelectionEx
 *     PpmEventVetoReasonRundown
 *     PpmEventVpQosChange
 *     PpmHeteroDispatchHgsInterrupt
 *     PpmParkComputeUnparkMask
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmPerfRecordMostActiveWorkloadClass
 *     PpmPerfRecordUtility
 *     PsDispatchIumService
 *     PspRevertContainerImpersonation
 *     SeEtwWriteKMCveEvent
 *     SeLogAccessFailure
 *     SeReportLearningModeViolation
 *     SetFailureLocation
 *     SmEtwLogRegionOp
 *     SmEtwLogSinglePageCopy
 *     SmEtwLogStoreCorruption
 *     SmEtwLogStoreOp
 *     SmEtwLogStoreStateChange
 *     SmKmEtwLogStoreChange
 *     SmKmEtwLogStoreStats
 *     SmKmSqmAddToStream
 *     SmKmStoreTerminateWorker
 *     SshpTracingWriteBlockerStateChange
 *     SshpTracingWriteBlockerStateRundown
 *     SshpWriteBlocker
 *     SSHSupportEtwWrite
 *     TlgAggregateAbsorbEvent
 *     WheaLogInternalEvent
 *     WheapGenerateETWErrorRecord
 *     WheapGenerateETWErrorRecordLarge
 *     WheapLogProcessTerminateEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpLevelKeywordEnabled
 */

NTSTATUS __stdcall EtwWriteEx(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG64 Filter,
        ULONG Flags,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int16 v8; // si
  NTSTATUS v12; // r9d
  __int64 v13; // rax
  void *v14; // r13
  __int64 v15; // rcx
  unsigned __int64 Keyword; // rdx
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // al
  bool v23; // zf
  unsigned __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int128 v25; // [rsp+98h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-60h]

  v8 = Filter;
  v24 = 0LL;
  v12 = 0;
  v25 = 0LL;
  v26 = 0LL;
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v13 = *(_QWORD *)(RegHandle + 112);
  v14 = (void *)(v13 + 28);
  if ( !v13 )
  {
    v14 = 0LL;
  }
  if ( *(_WORD *)(RegHandle + 100) )
  {
    v15 = *(_QWORD *)(RegHandle + 32);
    Keyword = EventDescriptor->Keyword;
    if ( *(_DWORD *)(v15 + 96) )
    {
      v17 = *(_BYTE *)(v15 + 100);
      if ( (EventDescriptor->Level <= v17 || !v17)
        && ((*(_DWORD *)(v15 + 104) & 0x40) != 0 && !Keyword
         || (Keyword & *(_QWORD *)(v15 + 112)) != 0 && (Keyword & *(_QWORD *)(v15 + 120)) == *(_QWORD *)(v15 + 120)) )
      {
        v12 = EtwpEventWriteFull(
                *(_QWORD *)(RegHandle + 32),
                *(_WORD *)(RegHandle + 100),
                Filter,
                Flags,
                (__int16 *)EventDescriptor,
                0,
                0,
                (GUID *)ActivityId,
                RelatedActivityId,
                UserDataCount,
                (char *)UserData,
                0LL,
                (__int64)&v25,
                0LL,
                *(_WORD *)(RegHandle + 98),
                v14,
                &v24);
      }
    }
  }
  if ( *(_WORD *)(RegHandle + 102) )
  {
    v20 = *(_QWORD *)(RegHandle + 40);
    v21 = EventDescriptor->Keyword;
    if ( *(_DWORD *)(v20 + 96) )
    {
      v22 = *(_BYTE *)(v20 + 100);
      if ( (EventDescriptor->Level <= v22 || !v22)
        && ((*(_DWORD *)(v20 + 104) & 0x40) != 0 && !v21
         || (v21 & *(_QWORD *)(v20 + 112)) != 0 && (v21 & *(_QWORD *)(v20 + 120)) == *(_QWORD *)(v20 + 120)) )
      {
        v12 = EtwpEventWriteFull(
                *(_QWORD *)(RegHandle + 32),
                *(_WORD *)(RegHandle + 102),
                v8,
                Flags,
                (__int16 *)EventDescriptor,
                0,
                0,
                (GUID *)ActivityId,
                RelatedActivityId,
                UserDataCount,
                (char *)UserData,
                0LL,
                (__int64)&v25,
                *(_QWORD *)(RegHandle + 40),
                *(_WORD *)(RegHandle + 98),
                v14,
                &v24);
      }
    }
  }
  v18 = *(_QWORD *)(RegHandle + 32);
  if ( *(_QWORD *)(v18 + 656) )
  {
    v23 = *(_WORD *)(RegHandle + 104) == 0;
    v25 = 0LL;
    v26 = 0LL;
    if ( !v23
      && EtwpLevelKeywordEnabled(*(_QWORD *)(v18 + 656) + 96LL, EventDescriptor->Level, EventDescriptor->Keyword) )
    {
      v12 = EtwpEventWriteFull(
              *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
              *(_WORD *)(RegHandle + 104),
              0,
              Flags,
              (__int16 *)EventDescriptor,
              0,
              0,
              (GUID *)ActivityId,
              RelatedActivityId,
              UserDataCount,
              (char *)UserData,
              0LL,
              (__int64)&v25,
              0LL,
              *(_WORD *)(RegHandle + 98),
              v14,
              &v24);
    }
    if ( *(_WORD *)(RegHandle + 106) )
    {
      if ( EtwpLevelKeywordEnabled(
             *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL) + 96LL,
             EventDescriptor->Level,
             EventDescriptor->Keyword) )
      {
        return EtwpEventWriteFull(
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
                 *(_WORD *)(RegHandle + 106),
                 0,
                 Flags,
                 (__int16 *)EventDescriptor,
                 0,
                 0,
                 (GUID *)ActivityId,
                 RelatedActivityId,
                 UserDataCount,
                 (char *)UserData,
                 0LL,
                 (__int64)&v25,
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL),
                 *(_WORD *)(RegHandle + 98),
                 v14,
                 &v24);
      }
    }
  }
  return v12;
}
