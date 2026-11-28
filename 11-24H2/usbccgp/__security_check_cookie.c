/*
 * XREFs of __security_check_cookie @ 0x140014FB0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x140001184 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x14000CC64 (USBD_CreateHandle.c)
 *     CheckIppUsbAltIndex @ 0x14000DBE4 (CheckIppUsbAltIndex.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000E7A8 (ValidateAndPopulateEndpointPriorities.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140011E5C (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_RecordCachedUsage @ 0x14001243C (wil_details_RecordCachedUsage.c)
 *     __GSHandlerCheckCommon @ 0x140014E6C (__GSHandlerCheckCommon.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x14002294C (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022A00 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140022BFC (wil_RtlStagingConfig_QueryFeatureState.c)
 *     CheckOptInWinUsbPrint @ 0x1400234A8 (CheckOptInWinUsbPrint.c)
 *     SetRecorderLogIdentifier @ 0x140027480 (SetRecorderLogIdentifier.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274F8 (USBC_QueryKseDeviceFlags.c)
 *     AllocateDeviceIFRLog @ 0x14002A734 (AllocateDeviceIFRLog.c)
 *     HandlePdoLocationInformation @ 0x14002B40C (HandlePdoLocationInformation.c)
 *     AppendInterfaceNumber @ 0x14002B738 (AppendInterfaceNumber.c)
 *     GetD3Policy @ 0x14002C138 (GetD3Policy.c)
 *     AllocateDriverGlobalIFRLog @ 0x14002C9E8 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x14002CFCC (GetParentNodeInfo.c)
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x14002F318 (wil_details_PopulateInitialConfiguredFeatureStates.c)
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
