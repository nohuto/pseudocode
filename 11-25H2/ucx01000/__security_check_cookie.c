/*
 * XREFs of __security_check_cookie @ 0x1400244E0
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001118 (UsbDevice_DisableFromHub.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x14000126C (Controller_PurgeTransportChangeNotifications.c)
 *     UsbDevice_ResetFromHub @ 0x140001C60 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140001F74 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x140003D7C (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004148 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     Etw_TransferXrbDispatch @ 0x140004200 (Etw_TransferXrbDispatch.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004C08 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     Etw_ClassVendorUrbDispatch @ 0x14000502C (Etw_ClassVendorUrbDispatch.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x140005250 (UrbHandler_Legacy_ControlTransferEx.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400054D8 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x140005554 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1400055F0 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1400056F0 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x140005940 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005CF0 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     Etw_UrbComplete @ 0x140006380 (Etw_UrbComplete.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x140006660 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x140006730 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1400069A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006BF0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x140008470 (Xrb_ProcessURB.c)
 *     RootHub_EvtControlTxHandler @ 0x140009710 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A670 (RootHub_EvtInterruptTxHandler.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000AEE0 (McTemplateK0ppz_EtwWriteTransfer.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x14000B1B8 (Etw_GetSetDescriptorUrbDispatch.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C184 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D5F0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Etw_EnableCallback @ 0x14000DF60 (Etw_EnableCallback.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000F830 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x140011DA0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x140012354 (McTemplateK0_EtwWriteTransfer.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1400124F0 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x140012A68 (Etw_GetMsFeatureUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x140013D84 (Etw_GetStatusUrbDispatch.c)
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 *     wil_details_RecordCachedUsage @ 0x140015FC4 (wil_details_RecordCachedUsage.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017684 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x140017F74 (RootHub_StaticPdoSetup.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140019C9C (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x14001A544 (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x14001B900 (Endpoint_SetPriority.c)
 *     Controller_GetTransportCharacteristics @ 0x14001C4E8 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x14001CA9C (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x14001D1E0 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     UcxControllerGetDeviceCapabilities @ 0x14001D764 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x14001DD80 (_UcxControllerCreate.c)
 *     Etw_GetConfigurationUrbDispatch @ 0x140022748 (Etw_GetConfigurationUrbDispatch.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x140022844 (Etw_GetInterfaceUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x140022940 (Etw_SetClearFeatureUrbDispatch.c)
 *     Wmi_Create @ 0x14002325C (Wmi_Create.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140023C58 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x14002439C (__GSHandlerCheckCommon.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x1400328AC (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140032960 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140032A14 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140032D08 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x140033100 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
