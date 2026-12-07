/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     ArbBootAllocation
 *     ArbBuildAssignmentOrdering
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbShareDriverExclusive
 *     BusPowerRegisterPep
 *     CmRegUtilWstrValueGetDword
 *     DriverEntry
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDownstreamSwitchPortInterruptDpc
 *     ExpressPcProcessWorkQueueItem
 *     ExpressProcessSerialNumberCapability
 *     ExpressRestorePortRegisters
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortInterruptDpc
 *     ExpressRootPortMessageRoutine
 *     ExpressRootPortPmeEventWorker
 *     ExpressRootPortRecoveryReset
 *     ExpressRootPortSingletonPmeEventWorker
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     HviGetHardwareFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     PciAccessRom
 *     PciAddDevice
 *     PciApplyInitialHacks
 *     PciArbiterTrace
 *     PciAssignSlotResources
 *     PciBeginStateTransition
 *     PciBridgeComputeRequirements
 *     PciBridgeFilterRequirementsList
 *     PciBridgeGetRequirementsForDevice
 *     PciBridgeInterface_Constructor
 *     PciBuildCurrentResourceList
 *     PciBuildHackTable
 *     PciBuildRequirementsList
 *     PciBus_PoFxDripsWatchdogCallbackPassive
 *     PciBus_SendDx
 *     PciBusGetSecondaryInterface
 *     PciCancelStateTransition
 *     PciCfgCaptureHtCapabilitySize
 *     PciCfgCaptureTphCapabilitySize
 *     PciCfgCaptureVcCapabilitySize
 *     PciCfgGetRawConfigSpaceRangesToCapture
 *     PciCollectAerErrorInfo
 *     PciCommitStateTransition
 *     PciCreateControlDevice
 *     PciDebugDumpHotPlugAction
 *     PciDebugDumpHotPlugEvent
 *     PciDevice_Eject
 *     PciDevice_QueryId
 *     PciDevice_Remove
 *     PciDevice_SetPower
 *     PciDevice_SurpriseRemoval
 *     PciDeviceOnDebugPath
 *     PciDeviceSetCustomProperties
 *     PciDeviceStartWorker
 *     PciDiagInitialize
 *     PciDiagRegisterDeviceBlocker
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciEvaluateDsdForPropertyEx
 *     PciEvaluateDsmMethodForConfigureDpc
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciEvaluateDsmMethodForDelayOptimization
 *     PciEvaluateDsmMethodForLtr
 *     PciEvaluateDsmMethodForObff
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower
 *     PciEvaluateDsmMethodForRequestPerstDelay
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciFindQatDlbSocket
 *     PciFindRecoveryListEntry
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciFpbPdoEnableFpbMechanisms
 *     PciFpbPdoInitializeNode
 *     PciFpbReleaseBusNumberRange
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciGetHPXParameters
 *     PciGetInterruptRequirement
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 *     PciGetRequirementsForVfs
 *     PciGetResourcesForVfs
 *     PciGetSavedSlotInformation
 *     PciGetSystemWideHackFlags
 *     PciGetSystemWideHackFlagsFromRegistry
 *     PciGetUsb4NhiNameFromReferenceString
 *     PciGetVcResourceControlRegisters
 *     PciHibernateInfoUpdate
 *     PciIoArbiter_ReinitializeArbiter
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsDsmFunctionSupported
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciIsSameResource
 *     PciKsrIsVirtInfra
 *     PciLinkConfigComputeLinkSpeed
 *     PciMapDmaRanges
 *     PciMaskMsiXInterrupt
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciMsiXInterface_MaskTableEntry
 *     PciMsiXInterface_SetTableEntry
 *     PciMsiXInterface_UnmaskTableEntry
 *     PcipCheckIntelDeviceLicensing
 *     PciPowerUpDeviceTimerCallback
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciPreScanAssignBusNumbersSubtree
 *     PciPreScanSubtree
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessInterruptMessageData
 *     PciProcessNewBridgedBus
 *     PciProcessNewDevice
 *     PciProcessNewRootBus
 *     PciProcessVsmProtection
 *     PciProgramHtMsiMapCapability
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciPromoteAerError
 *     PciPtmControlInterface_QueryTimeSource
 *     PcipUpdateLicenseCounterOnRemove
 *     PciQueryInterruptSteeringInformation
 *     PciQuerySecureDeviceBootConfiguration
 *     PciRcecInterruptRoutine
 *     PciRcecQueryHwInformation
 *     PciRecoveryLogTelemetry
 *     PciRegisterVideoAdapterBus
 *     PciResizableBarInitialize
 *     PciRootSetCustomProperties
 *     PciRpRcecInitAerAndWheaSupport
 *     PciSaveCapabilityPointers
 *     PciSaveSlotInformation
 *     PciScanBus
 *     PciScanBusCompletion
 *     PciStartHotPlugController
 *     PciTraceLogUninitialize
 *     PciTryEnableBridgeARIRaw
 *     PciType0_SetResources
 *     PciUnmapDmaRanges
 *     PciUpdateLegacyHardwareDescription
 *     PciUpdateNumaCurrentProcessor
 *     PciUpdateNumaCurrentProcessorGroupZero
 *     PciUpdateSavedDeviceConfiguration
 *     PciUpdateSaveRestoreData
 *     PciUsb4NhiDriverNotificationCallback
 *     PciValidateMsiXMemorySpaceStructures
 *     PciWheaReportSpuriousError
 *     PiRegStateOpenClassKey
 *     RootPmeEventDispatcher
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     Usb4NhiDriverNotificationCallback
 *     VmProxyGetDeviceLocationString
 *     VmProxyReadDevicePathsFromRegistry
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
