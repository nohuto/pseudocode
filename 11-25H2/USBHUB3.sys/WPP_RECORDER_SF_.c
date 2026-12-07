/*
 * XREFs of WPP_RECORDER_SF_
 * Callers:
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     FWUPDATE_EvtIoInternalDeviceControl
 *     FWUPDATE_ParseUsb4DromForVidPid
 *     HUBACPI_EnumChildren
 *     HUBACPI_EvalAcpiMethodEx
 *     HUBACPI_EvaluateDSD
 *     HUBACPI_EvaluateDsmMethod
 *     HUBACPI_GetAcpiPortAttributes
 *     HUBCONNECTOR_DeRegisterPort
 *     HUBCONNECTOR_GetCompanionPort
 *     HUBCONNECTOR_MapRootHubPorts
 *     HUBCONNECTOR_RegisterPort
 *     HUBDESC_InternalValidateBillboardCapabilityDescriptor
 *     HUBDESC_InternalValidateBOSDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateConfigDescriptor
 *     HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidateHighSpeedIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateIADescriptor
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_InternalValidateLastEndpoint
 *     HUBDESC_InternalValidateLastInterface
 *     HUBDESC_InternalValidatePlatformCapabilityDescriptor
 *     HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor
 *     HUBDESC_InternalValidateStringDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     HUBDESC_ParseConfigurationDescriptor
 *     HUBDESC_Validate20HubDescriptor
 *     HUBDESC_Validate30HubDescriptor
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBDESC_ValidateDeviceDescriptor
 *     HUBDESC_ValidateMsOs20CcgpDevice
 *     HUBDESC_ValidateMsOs20CompatibleId
 *     HUBDESC_ValidateMsOs20ConfigurationSubset
 *     HUBDESC_ValidateMsOs20DescriptorSet
 *     HUBDESC_ValidateMsOs20DescriptorSetHeader
 *     HUBDESC_ValidateMsOs20FunctionSubset
 *     HUBDESC_ValidateMsOs20MimimumRecoveryTime
 *     HUBDESC_ValidateMsOs20ModelId
 *     HUBDESC_ValidateMsOs20RegistryProperty
 *     HUBDESC_ValidateMsOs20VendorRevision
 *     HUBDESC_ValidateMSOSContainerIDDescriptorHeader
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptor
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader
 *     HUBDSM_AddingDeviceToGlobalChildList
 *     HUBDSM_AllocatingBufferForMsOsExtendedPropertyDescriptor
 *     HUBDSM_CheckingIfAddDeviceToGlobalListRetryCountExceededLimit
 *     HUBDSM_ComparingDeviceOnReEnumeration
 *     HUBDSM_ComparingSerialNumberOnReEnumeration
 *     HUBDSM_DisablingEndpointsForTheNewInterfaceOnFailure
 *     HUBDSM_GetMsOs20DescriptorSet
 *     HUBDSM_GettingMSOSExtendedDescriptor
 *     HUBDSM_ResettingPipeInUCXOnClientReset
 *     HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe
 *     HUBDSM_SettingConfigurationInformationInClientRequest
 *     HUBDSM_SettingInterfaceInformationInClientRequest
 *     HUBDSM_ValidatingMSOSContainerIdDescriptor
 *     HUBDSM_ValidatingMSOSExtendedPropertyDescriptorHeader
 *     HUBDTX_CacheBillboardInfo
 *     HUBDTX_CancelControlTransfer
 *     HUBDTX_GetBOSDescriptorUsingControlTransfer
 *     HUBDTX_GetConfigDescriptorWithReturnedLengthUsingControlTransfer
 *     HUBDTX_GetDescriptorForFdoRequestUsingPreformattedUrb
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 *     HUBDTX_ValidateAndCacheConfigDescriptor
 *     HUBDTX_ValidateAndCacheDeviceDescriptor
 *     HUBDTX_ValidateAndCacheLanguageIdStringDescriptor
 *     HUBDTX_ValidateAndCacheProductIdStringDescriptor
 *     HUBDTX_ValidateAndCacheSerialNumberStringDescriptor
 *     HUBFDO_AssignUsb4PortMappingProperty
 *     HUBFDO_CleanupDeviceInterfaceForBillboard
 *     HUBFDO_EvtDevicePrepareHardware
 *     HUBFDO_EvtIoDeviceControl
 *     HUBFDO_GetDeviceCapabilities
 *     HUBFDO_IdleResiliencyCallback
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlTestPortPLDRRecovery
 *     HUBFDO_IoctlValidateParameters
 *     HUBFDO_LowPowerEpochCallback
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_PowerSettingCallback
 *     HUBFDO_SetupHubPostErrataQuery
 *     HUBHSM_CheckingIfAllUsb4DromDataRead
 *     HUBHSM_CheckingIfUsb4DromShouldBeRead
 *     HUBHSM_CheckingUsb4DromStatus
 *     HUBHSM_GettingHubConfigurationDescriptorWithDefaultLength
 *     HUBHSM_GettingHubConfigurationDescriptorWithReturnedLength
 *     HUBHSM_GettingHubStatus
 *     HUBHSM_InitializingUsb4Drom
 *     HUBHSM_ValidatingAndParsingHubDescriptor
 *     HUBHTX_CancelControlTransfer
 *     HUBHTX_CancelInterruptTransfer
 *     HUBHTX_Get20PortChangeEvent
 *     HUBHTX_Get30PortChangeEvent
 *     HUBHTX_GetHubStatusUsingControlTransfer
 *     HUBHTX_ValidateAndCacheHubConfigDescriptor
 *     HUBID_BuildUxdPnpId
 *     HUBIDLE_AddEvent
 *     HUBMISC_ControlTransfer
 *     HUBMISC_CreateNewDSM
 *     HUBMISC_InitializeHsm
 *     HUBMISC_IsBootDeviceReady
 *     HUBMISC_IsD3ColdSupported
 *     HUBMISC_LogResetTimeout
 *     HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 *     HUBMISC_NotifyDeviceRemovalIfDeviceSupportsReattach
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface
 *     HUBMISC_ValidateAndCacheMSOSExtendedPropertyDescriptor
 *     HUBMISC_VerifyCallerIsAdmin
 *     HUBMUX_CreatePSM
 *     HUBMUX_ReleaseInterruptReference
 *     HUBPARENT_ResetInterruptPipe
 *     HUBPARENT_SetHubConfiguration
 *     HUBPDO_D3ColdSupportInterfaceGetD3ColdCapability
 *     HUBPDO_EvtDeviceD0Entry
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtDeviceUsageNotificationEx
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess
 *     HUBPDO_EvtWorkItemDripsWatchDogCallback
 *     HUBPDO_GetHubName
 *     HUBPDO_InitializeInterfaceInformation
 *     HUBPDO_RecordFailure
 *     HUBPDO_ReEnumerationCallback
 *     HUBPDO_ReturnDeviceConfigInfo
 *     HUBPDO_ValidateConfigurationDescriptor
 *     HUBPDO_ValidateSelectConfigUrb
 *     HUBPDO_ValidateSelectInterfaceUrb
 *     HUBPSM30_AcquiringPortReferenceAndGettingPortEvent
 *     HUBREG_DeleteUxdSubKeys
 *     HUBREG_QueryHubErrataFlags
 *     HUBREG_QueryUsbflagsAlternateSettingFilter
 *     HUBREG_QueryValuesInDeviceHardwareKey
 *     HUBREG_ValidateAndPopulateEndpointPriorities
 *     HUBSM_AddEvent
 *     HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     HUBSM_RunStateMachine
 *     HUBUCX_CancelUCXIoctl
 *     HUBUCX_CreateEndpointsInUCX
 *     HUBUCX_DisableAllEndpointsForCurrentConfigurationUsingUCXIoctl
 *     HUBUCX_EnableDisableEndpointsUsingUCXIoctl
 *     HUBUCX_NotifyDeviceResetUsingUCXIoctl
 *     HUBUCX_UCXIoctlComplete
 *     TUNNEL_EvtInterfaceChange
 *     UsbDualRoleFeaturesQueryLocalMachine
 *     WMI_AcquireBusInfo
 *     WMI_AcquireControllerName
 *     WMI_AcquireHubName
 *     WMI_FireNotification
 *     WMI_ResetOvercurrent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax

  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, 0LL);
}
