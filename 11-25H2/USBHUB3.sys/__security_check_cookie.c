/*
 * XREFs of __security_check_cookie
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z
 *     __GSHandlerCheckCommon
 *     DriverEntry
 *     EnableFlushTimer
 *     FWUPDATE_AddIdsForFirmwareUpdateDevice
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     FWUPDATE_EvtIoInternalDeviceControl
 *     HUBACPI_EnumChildren
 *     HUBACPI_EvalAcpiMethodEx
 *     HUBACPI_EvaluateDsmMethod
 *     HUBACPI_ExecuteDSM
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBDESC_ValidateMsOs20ConfigurationSubset
 *     HUBDESC_ValidateMsOs20FunctionSubset
 *     HUBDRIVER_EtwEnableCallback
 *     HUBDRIVER_EtwRundownUsbDevice
 *     HUBDSM_CheckingIfExemptSecureBioDevice
 *     HUBDSM_ResettingPipeInUCXOnClientReset
 *     HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe
 *     HUBDSM_SettingConfigurationInformationInClientRequest
 *     HUBDSM_SettingInterfaceInformationInClientRequest
 *     HUBDTX_ClearEndpointHaltUsingControlTransfer
 *     HUBDTX_LogAlternateMode
 *     HUBDTX_LogBillboardEvent
 *     HUBFDO_CleanupDeviceInterfaceForBillboard
 *     HUBFDO_CompleteGetDescriptorRequest
 *     HUBFDO_CreateDeviceInterfaceForBillboard
 *     HUBFDO_EvtDeviceAdd
 *     HUBFDO_EvtDeviceUsageNotification
 *     HUBFDO_EvtIoDeviceControl
 *     HUBFDO_EvtIoInternalDeviceControlFromPDO
 *     HUBFDO_GetDeviceCapabilities
 *     HUBFDO_IoctlCyclePort
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBFDO_IoctlGetHubCaps
 *     HUBFDO_IoctlGetHubCapsEx
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlGetNodeConnectionAttributes
 *     HUBFDO_IoctlGetNodeConnectionDriverKeyName
 *     HUBFDO_IoctlGetNodeConnectionInfo
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation
 *     HUBFDO_IoctlGetNodeInformation
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBFDO_IoctlResetHub
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_PowerSettingCallback
 *     HUBFDO_QueryHubErrataFlags
 *     HUBFDO_RegisterSleepstudyBlockerReason
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 *     HUBFDO_SetupHubPostErrataQuery
 *     HUBHTX_CompleteGetPortStatusWithFailedStatus
 *     HUBHTX_CompleteGetPortStatusWithPortStatusResult
 *     HUBHTX_SendInterruptTransfer
 *     HUBID_BuildClassCompatibleID
 *     HUBID_BuildCompatibleID
 *     HUBID_BuildContainerID
 *     HUBID_BuildDeviceCompatibleID
 *     HUBID_BuildDeviceID
 *     HUBID_BuildHardwareID
 *     HUBID_BuildHubCompatibleID
 *     HUBIDLE_AddEvent
 *     HUBMISC_ControlTransfer
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface
 *     HUBMISC_QueryAndCacheRegistryValuesForDevice
 *     HUBMISC_ReportPnPFailureProblem
 *     HUBMUX_CreatePSM
 *     HUBPARENT_GetInfoFromParentUsingParentIoctl
 *     HUBPARENT_ResetHub
 *     HUBPARENT_ResetInterruptPipe
 *     HUBPARENT_SetHubConfiguration
 *     HUBPDO_AssignPDOIds
 *     HUBPDO_CompleteClientSerialRequestWithLastStatus
 *     HUBPDO_CompleteClientSerialRequestWithStatusFailed
 *     HUBPDO_CompleteClientSerialRequestWithStatusSuccess
 *     HUBPDO_CreatePdoInternal
 *     HUBPDO_EvtDeviceD0Entry
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     HUBPDO_EvtIoInternalDeviceControl
 *     HUBPDO_FindAndStoreMatchingInternalPipeHandle
 *     HUBPDO_HandlePLDRRecovery
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBPDO_MakePdoName
 *     HUBPDO_RegisterForPowerSettingsForDevice
 *     HUBPDO_RegisterForPowerSettingsForHub
 *     HUBPDO_RegisterPortPLDRCapability
 *     HUBPDO_ReportDeviceFailure
 *     HUBPDO_SubmitDeviceWakeNotificationIoctl
 *     HUBPDO_UnregisterPortPLDRCapability
 *     HUBPDO_ValidateSelectConfigUrb
 *     HUBPDO_ValidateSelectInterfaceUrb
 *     HUBREG_AssignUsbflagsValueForDevice
 *     HUBREG_DeleteUxdDeviceKey
 *     HUBREG_DeleteUxdPortKey
 *     HUBREG_DeleteUxdSubKeys
 *     HUBREG_GetVidPidRevForPort
 *     HUBREG_OpenCreateUsbflagsDeviceKey
 *     HUBREG_OpenPortSubkey
 *     HUBREG_QueryHubErrataFlags
 *     HUBREG_QueryUsbflagsValuesForDevice
 *     HUBREG_QueryUsbHardwareVerifierValue
 *     HUBREG_QueryUxdDeviceKey
 *     HUBREG_QueryUxdPortKey
 *     HUBREG_SetVidPidRevForPort
 *     HUBREG_UpdateUxdSettings
 *     HUBREG_ValidateAndPopulateEndpointPriorities
 *     HUBUCX_GetRootHubInfoUsingUCXIoctl
 *     HUBUCX_NotifyForwardProgress
 *     HUBWNF_PublishUsbPartnerDualRoleFeatures
 *     LookUpTableFlushComplete
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0phhhquuuuu_EtwWriteTransfer
 *     McTemplateK0phuzu_EtwWriteTransfer
 *     McTemplateK0pjq_EtwWriteTransfer
 *     McTemplateK0pnq_EtwWriteTransfer
 *     McTemplateK0ppn_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer
 *     McTemplateK0ppuq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqhh_EtwWriteTransfer
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     McTemplateK0pqhhhqqqqqqhhqhqqqqqqqssshhh_EtwWriteTransfer
 *     McTemplateK0pqn_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqhhhq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqun_EtwWriteTransfer
 *     McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0psqzq_EtwWriteTransfer
 *     McTemplateK0pthhhtq_EtwWriteTransfer
 *     McTemplateK0puuhz_EtwWriteTransfer
 *     McTemplateK0qhhhqhhh_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     MyRegQueryUlong
 *     QueryDeviceResetInterface
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     TUNNEL_EvtInterfaceChange
 *     TUNNEL_EvtWorkitemPnpInterfaceNotification
 *     USBD_CreateHandle
 *     USBD_QueryUsbCapability
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 *     WMI_AcquireBusInfo
 *     WMI_FireNotification
 *     WMI_RegisterDevice
 *     WMI_RegisterHub
 *     WMI_RegisterSurpriseRemovalNotificationInstance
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
