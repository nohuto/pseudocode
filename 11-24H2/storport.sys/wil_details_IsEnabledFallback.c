/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_100034874__private_IsEnabledFallback
 *     Feature_1187221816__private_IsEnabledFallback
 *     Feature_3273633081__private_IsEnabledFallback
 *     Feature_3777129785__private_IsEnabledFallback
 *     Feature_3901197625__private_IsEnabledFallback
 *     Feature_755916090__private_IsEnabledFallback
 *     Feature_CrashdumpIoSizeFix__private_IsEnabledFallback
 *     Feature_FixFUAIssueForPerformance__private_IsEnabledFallback
 *     Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledFallback
 *     Feature_FixPerformanceIssueWithTRIM__private_IsEnabledFallback
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledFallback
 *     Feature_FixSteelixUfsIceRegression__private_IsEnabledFallback
 *     Feature_FixStuckBypassQueue__private_IsEnabledFallback
 *     Feature_FixTrimRequestParameterValidation__private_IsEnabledFallback
 *     Feature_GeCryptoKeysInvalidated__private_IsEnabledFallback
 *     Feature_GeDlrmFixInitRace__private_IsEnabledFallback
 *     Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledFallback
 *     Feature_NativeNVMeStackForGeClient__private_IsEnabledFallback
 *     Feature_NativeNVMeStackForGeServer__private_IsEnabledFallback
 *     Feature_Servicing_AtaOutOfBoundAccessFix__private_IsEnabledFallback
 *     Feature_Servicing_MSRC107167__private_IsEnabledFallback
 *     Feature_Servicing_NativeNVMe__private_IsEnabledFallback
 *     Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledFallback
 *     Feature_Servicing_ScsiPassthroughRobustness__private_IsEnabledFallback
 *     Feature_SetPciLinkBandwidthIoctl__private_IsEnabledFallback
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback
 *     Feature_SteelixLbaSizeFix__private_IsEnabledFallback
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledFallback
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledFallback
 *     Feature_SurfaceUfsHealthInfo__private_IsEnabledFallback
 *     Feature_SurfaceUfsHealthInfo_AV_fix__private_IsEnabledFallback
 *     Feature_TBTNVMe_RTD3__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2, 1LL);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
