/*
 * XREFs of Feature_UxSettingTest_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UxSettingTest__private_ReportUsageFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 __fastcall Feature_UxSettingTest_IsEnabledWithReporting(int a1)
{
  int v1; // edx
  char v3; // [rsp+38h] [rbp+10h]

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      v3 = Feature_UxSettingTest__private_featureState;
      if ( (Feature_UxSettingTest__private_featureState & 0x10) != 0 )
      {
        return 1LL;
      }
      v1 = 3;
    }
    else
    {
      if ( a1 != 4 )
      {
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_UxSettingTest__private_descriptor,
          1,
          a1,
          1LL);
        return 1LL;
      }
      v3 = Feature_UxSettingTest__private_featureState;
      if ( (Feature_UxSettingTest__private_featureState & 0x20) != 0 )
      {
        return 1LL;
      }
      v1 = 4;
    }
    Feature_UxSettingTest__private_ReportUsageFallback(v3, v1);
  }
  return 1LL;
}
