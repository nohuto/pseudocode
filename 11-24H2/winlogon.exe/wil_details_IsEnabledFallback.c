/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_961675579__private_IsEnabledFallback
 *     Feature_ShadowAdmin__private_IsEnabledFallback
 *     Feature_WinlogonStateTrace__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3, __int64 a4)
{
  char v6; // bl
  char v7; // di

  v6 = a1;
  if ( (a1 & 2) != 0 )
  {
    v7 = a1;
  }
  else
  {
    v7 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3, a4);
    v6 = v7;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v7, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v7, a2, (__int64)a3);
    }
  }
  return v6 & 1;
}
