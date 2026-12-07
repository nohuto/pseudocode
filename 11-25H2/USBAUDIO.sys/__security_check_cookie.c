/*
 * XREFs of __security_check_cookie
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     __GSHandlerCheckCommon
 *     _handle_error
 *     _handle_errorf
 *     _raise_exc_ex
 *     IsClassDriverOnly
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zq_EtwWriteTransfer
 *     PinCreate
 *     PinMatchChannelConfigToFormat
 *     PropertyDrmAudioStream_SetContentId
 *     PropertyGetAudioPosition
 *     RaiseException
 *     RegistryReadNameValue
 *     TopologyBuildFilterTopology
 *     TopologyProcessProcessUnit
 *     USBD_CreateHandle
 *     USBD_QueryUsbCapability
 *     USBDeviceIsBehindHub
 *     USBDeviceStart
 *     USBHwGetMicArrayDescriptor
 *     USBHwSyncGetStringDescriptor
 *     USBMidiInCopyEvent
 *     USBMidiOutProcessPin
 *     USBParseConvertInterfaceToDataRange
 *     USBParseCountOutputChannelsForUnit
 *     USBParseCreateInterfaceList
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetMIDIStreamingEndpointDescriptor
 *     USBParseGetUnitString
 *     USBParseMIDIElement
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 *     USBType1LockDelay
 *     USBType1SaveLeftovers
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_RegisterFeatureUsageProvider
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 *     WmiLogEvent
 *     WmiLogStreamPosition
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
