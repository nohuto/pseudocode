/*
 * XREFs of wil_details_IsEnabledFallback @ 0x140012D28
 * Callers:
 *     Feature_2252055867__private_IsEnabledFallback @ 0x14001264C (Feature_2252055867__private_IsEnabledFallback.c)
 *     Feature_2860937528__private_IsEnabledFallback @ 0x140012F64 (Feature_2860937528__private_IsEnabledFallback.c)
 *     Feature_WinUsb_Print__private_IsEnabledFallback @ 0x140012FB8 (Feature_WinUsb_Print__private_IsEnabledFallback.c)
 *     Feature_3970669883__private_IsEnabledFallback @ 0x140013D28 (Feature_3970669883__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140010C30 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x140012A98 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140012BAC (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
