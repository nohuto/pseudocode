/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_2121161016__private_IsEnabledFallback
 *     Feature_2389596474__private_IsEnabledFallback
 *     Feature_2458546488__private_IsEnabledFallback
 *     Feature_3329120570__private_IsEnabledFallback
 *     Feature_3463600443__private_IsEnabledFallback
 *     Feature_3486151994__private_IsEnabledFallback
 *     Feature_3964295483__private_IsEnabledFallback
 *     Feature_549875001__private_IsEnabledFallback
 *     Feature_622484793__private_IsEnabledFallback
 *     Feature_ACPRODF__private_IsEnabledFallback
 *     Feature_ACRODERRRAF__private_IsEnabledFallback
 *     Feature_ATFUR__private_IsEnabledFallback
 *     Feature_CRSTI__private_IsEnabledFallback
 *     Feature_DSEWEDS__private_IsEnabledFallback
 *     Feature_EUSB2__private_IsEnabledFallback
 *     Feature_ROCSEDSDP__private_IsEnabledFallback
 *     Feature_RSEWSR__private_IsEnabledFallback
 *     Feature_RTOFRS__private_IsEnabledFallback
 *     Feature_UICSEADB__private_IsEnabledFallback
 *     Feature_USBEXSVPA__private_IsEnabledFallback
 *     Feature_USBEXSVPX__private_IsEnabledFallback
 *     Feature_UXDSIHR__private_IsEnabledFallback
 *     Feature_UXPDEFR__private_IsEnabledFallback
 *     Feature_XCERCNR__private_IsEnabledFallback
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
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
