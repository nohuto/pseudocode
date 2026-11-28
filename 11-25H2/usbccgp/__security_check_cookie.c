/*
 * XREFs of __security_check_cookie @ 0x140014EA0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x140001184 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x14000CB64 (USBD_CreateHandle.c)
 *     CheckIppUsbAltIndex @ 0x14000DBD4 (CheckIppUsbAltIndex.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1400109A4 (ValidateAndPopulateEndpointPriorities.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140011D9C (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_RecordCachedUsage @ 0x14001237C (wil_details_RecordCachedUsage.c)
 *     __GSHandlerCheckCommon @ 0x140014D5C (__GSHandlerCheckCommon.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x1400227CC (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022880 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1400230B0 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     CheckOptInWinUsbPrint @ 0x140023494 (CheckOptInWinUsbPrint.c)
 *     SetRecorderLogIdentifier @ 0x14002746C (SetRecorderLogIdentifier.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274E4 (USBC_QueryKseDeviceFlags.c)
 *     AllocateDeviceIFRLog @ 0x14002A754 (AllocateDeviceIFRLog.c)
 *     HandlePdoLocationInformation @ 0x14002B42C (HandlePdoLocationInformation.c)
 *     AppendInterfaceNumber @ 0x14002B758 (AppendInterfaceNumber.c)
 *     GetD3Policy @ 0x14002C158 (GetD3Policy.c)
 *     AllocateDriverGlobalIFRLog @ 0x14002CA08 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x14002CFEC (GetParentNodeInfo.c)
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
