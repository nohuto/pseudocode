/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1393272121__private_IsEnabledFallback
 *     Feature_1540859192__private_IsEnabledFallback
 *     Feature_1672193336__private_IsEnabledFallback
 *     Feature_2378137914__private_IsEnabledFallback
 *     Feature_243526970__private_IsEnabledFallback
 *     Feature_3909060923__private_IsEnabledFallback
 *     Feature_4004139321__private_IsEnabledFallback
 *     Feature_70748472__private_IsEnabledFallback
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
