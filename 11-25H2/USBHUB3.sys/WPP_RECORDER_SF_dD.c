/*
 * XREFs of WPP_RECORDER_SF_dD
 * Callers:
 *     DriverEntry
 *     FWUPDATE_EvtIoInternalDeviceControl
 *     FWUPDATE_HubVendorControlTransferComplete
 *     HUBACPI_EvaluateDSD
 *     HUBACPI_EvaluateDsmMethod
 *     HUBACPI_GetAcpiPortAttributes
 *     HUBCONNECTOR_MapRootHubPorts
 *     HUBDESC_InternalValidateBOSDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateConfigDescriptor
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_InternalValidateStringDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     HUBDESC_Validate20HubDescriptor
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBDESC_ValidateMsOs20DescriptorSet
 *     HUBDESC_ValidateMSOSContainerIDDescriptorHeader
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptor
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader
 *     HUBDSM_ComparingSerialNumberOnReEnumeration
 *     HUBDSM_SettingSpeedFlagFor20Devices
 *     HUBDSM_ValidatingMSOSContainerIdDescriptor
 *     HUBDTX_ControlTransferComplete
 *     HUBDTX_LogAlternateMode
 *     HUBDTX_LogBillboardEvent
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 *     HUBDTX_ValidateAndCacheBOSDescriptorHeader
 *     HUBDTX_ValidateAndCacheConfigDescriptor
 *     HUBDTX_ValidateAndCacheDeviceDescriptor
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlTestPortPLDRRecovery
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_PowerSettingCallback
 *     HUBHTX_ClearTtBufferControlTransferComplete
 *     HUBHTX_Get30PortChangeEvent
 *     HUBHTX_HubControlTransferComplete
 *     HUBHTX_PortControlTransferComplete
 *     HUBHTX_SendInterruptTransferComplete
 *     HUBHTX_ValidateAndCacheHubConfigDescriptor
 *     HUBPARENT_ResetInterruptPipeComplete
 *     HUBPARENT_SetHubConfigurationComplete
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_GetHubName
 *     HUBPDO_HandlePLDRRecovery
 *     HUBPDO_InitializeInterfaceInformation
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBPDO_RecordFailure
 *     HUBPDO_RegisterPortPLDRCapability
 *     HUBPDO_ReturnDeviceConfigInfo
 *     HUBPDO_UnregisterPortPLDRCapability
 *     HUBPDO_ValidateConfigurationDescriptor
 *     HUBPDO_ValidateSelectConfigUrb
 *     HUBPDO_ValidateSelectInterfaceUrb
 *     HUBPSM30_SettingU1TImeOut
 *     HUBPSM30_SettingU2TImeOut
 *     HUBREG_IsPortPLDRCapable
 *     HUBUCX_UCXIoctlComplete
 *     HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_dD(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v12 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, va1, 4LL, 0LL);
}
