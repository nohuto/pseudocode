/*
 * XREFs of Feature_TestLoc1Perf__private_ReportUsageFallback
 * Callers:
 *     Feature_TestLoc1Perf_IsEnabledWithReporting
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall Feature_TestLoc1Perf__private_ReportUsageFallback(char a1, int a2)
{
  unsigned __int8 v3; // [rsp+30h] [rbp+8h]

  v3 = a1 | 1;
  wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_TestLoc1Perf__private_descriptor, a1 | 1, a2, 1LL);
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v3,
      a2,
      (__int64)&Feature_TestLoc1Perf__private_descriptor);
  }
}
