/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     ACPIBuildDiscoverPowerNodeCompletion
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessPowerResourcePhasePep
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryContainerId
 *     ACPICMLidPowerStateCallBack
 *     ACPIDeviceIdMutiStringMatchCallback
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4EnumPowerNodes
 *     AcpiDiagOverrideAttribute
 *     AcpiDiagRequeueThermalPollingTimer
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTraceActiveCoolingDevicePower
 *     AcpiDiagTraceAmlError
 *     AcpiDiagTraceAmliWatchdogTimeout
 *     AcpiDiagTraceButtonIrpCompletion
 *     AcpiDiagTraceButtonNotification
 *     AcpiDiagTraceDeviceActiveCooling
 *     AcpiDiagTraceDeviceCoolingRundown
 *     AcpiDiagTraceDevicePassiveCooling
 *     AcpiDiagTraceDeviceReset
 *     AcpiDiagTraceEpmInitialization
 *     AcpiDiagTraceFanPowerStateChange
 *     AcpiDiagTraceFanRundown
 *     AcpiDiagTraceFanStatusChange
 *     AcpiDiagTraceFrequentAmlEvaluation
 *     AcpiDiagTraceMemoryReserved
 *     AcpiDiagTraceModernStandbyStateNotification
 *     AcpiDiagTracePassiveCoolingConstraint
 *     AcpiDiagTracePccAcquireSubspace
 *     AcpiDiagTracePccCommandComplete
 *     AcpiDiagTracePccCommandTimeout
 *     AcpiDiagTracePccEjectSubspace
 *     AcpiDiagTracePccExecuteCommand
 *     AcpiDiagTracePccPlatformInterrupt
 *     AcpiDiagTracePccReleaseSubspace
 *     AcpiDiagTracePccSubspaceRundown
 *     AcpiDiagTraceS4DsmFailure
 *     AcpiDiagTraceTemperatureChange
 *     AcpiDiagTraceTemperatureTelemetry
 *     AcpiDiagTraceThermalNotification
 *     AcpiDiagTraceThermalZoneRundown
 *     ACPIEnableEnterACPIMode
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 *     ACPIEvaluateDsmMethodInOrderQueryHandling
 *     ACPIEvaluateDsmMethodOnBurstModeThreshold
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     AcpiEvaluateOscMethodOnCxlBus
 *     AcpiEvaluateOscMethodOnPciRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIEvaluateSpareDsm
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIGetConvertToClassCode
 *     ACPIGetD3Policy
 *     ACPIGetPnpLocationString
 *     ACPIGetProcessorIDWide
 *     ACPIGpeInstallRemoveIndexErrorWorker
 *     ACPIInternalEvaluateOST
 *     ACPIInterruptDispatchEventDpc
 *     ACPIInterruptDispatchEvents
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIrpDispatchDeviceControl
 *     AcpiIrqLibSetupSciInterrupt
 *     AcpiIsDeviceSecure
 *     ACPIMatchHardwareAddress
 *     ACPIPepEpmNotify
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     ACPIPepQueueWorker
 *     ACPIPepWorker
 *     AcpiQueryPciBusInterface
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQueryPhysicalDeviceLocation
 *     ACPIRegDumpAcpiTable
 *     ACPIRegDumpAcpiTables
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ACPIRootInitialize
 *     AcpiSetupNativeMethodInterface
 *     ACPISystemPowerInitializeRootMapping
 *     ACPISystemPowerQueryDeviceCapabilities
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     ACPIThermalCancelRequest
 *     ACPIThermalCheckPolicySupport
 *     ACPIThermalCompletePendingIrps
 *     ACPIThermalDeviceControl
 *     ACPIThermalEvent
 *     ACPIThermalGetParameter
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalRereadTemperature
 *     ACPIThermalStartDevice
 *     ACPIThermalUpdateTemperature
 *     ACPIThermalWorker
 *     ACPIVerifyUSB4Presence
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     AMLIAddNextNamespaceOverride
 *     AMLIApplyNextNamespaceOverride
 *     AMLICreateNativeNamespaceObject
 *     AMLIFindNameSpaceObject
 *     AMLIGetNameSpaceObject
 *     ArbBootAllocation
 *     ArbBuildAssignmentOrdering
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbShareDriverExclusive
 *     AsyncEvalObject
 *     ConvertToString
 *     CreateNameSpaceObject
 *     CreateNativeNameSpaceObject
 *     Debugger
 *     DriverEntry
 *     DumpObject
 *     Field
 *     FreeContext
 *     GetNameSpaceObject
 *     GetNameSpaceObjectNoLock
 *     GetPciAddressWorker
 *     IntPartIsInterruptSteerable
 *     IntpReconstructPartitionGroupFromKernel
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 *     IrqArbpSetDeviceProperties
 *     IrqLibAllocateMessageTarget
 *     IrqLibpSetSciConnectionData
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicyQueryInterruptSteeringEnabled
 *     IrqTraceAffinityPolicy
 *     IrqTranslatepQueryDeviceIrql
 *     IrtClearDeletedMsiMappings
 *     IrtRemapNewMsiAssignments
 *     IsHypervisorCpcCapable
 *     IsHypervisorLpiCapable
 *     LinkNodeCrackPrt
 *     LoadFieldUnitDDB
 *     LogInErrorLog
 *     OSOpenAMLINamespaceOverrideHandle
 *     OSReadAcpiConfigurationData
 *     ParseArg
 *     ParseField
 *     ParseFieldConnection
 *     ParseObjName
 *     ParseOpcode
 *     ParseRelease
 *     ParseSuperName
 *     PciConfigSpaceHandlerWorker
 *     PcisuppGetRoutingInfo
 *     PcisuppIsPciDevice
 *     PnpiUpdateForceActiveBothInterrupts
 *     PrintDebugMessage
 *     ProcessIncDec
 *     ProcessorAddInstance
 *     ProcessorGetMsiConnectionData
 *     ProcessorpFindAffinitizedIdtEntries
 *     PushTerm
 *     ReadField
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ValidateTarget
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
ReportFailure:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
