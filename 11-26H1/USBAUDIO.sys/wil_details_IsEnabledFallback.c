/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1191945529__private_IsEnabledFallback
 *     Feature_1339532600__private_IsEnabledFallback
 *     Feature_1470866744__private_IsEnabledFallback
 *     Feature_1907589433__private_IsEnabledFallback
 *     Feature_3534377273__private_IsEnabledFallback
 *     Feature_3707734331__private_IsEnabledFallback
 *     Feature_3895953720__private_IsEnabledFallback
 *     Feature_4068732218__private_IsEnabledFallback
 *     Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledFallback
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
