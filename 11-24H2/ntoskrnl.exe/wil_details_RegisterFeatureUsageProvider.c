/*
 * XREFs of wil_details_RegisterFeatureUsageProvider
 * Callers:
 *     CmFcInitSystem1
 * Callees:
 *     __security_check_cookie
 *     CmFcManagerRegisterFeatureUsageProvider
 *     wil_details_FeatureDescriptors_SkipPadding
 */

__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 (__fastcall **v0)(); // rax
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-48h] BYREF

  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  v0 = wil_details_FeatureDescriptors_SkipPadding((__int64 (__fastcall **)())&wil_details_featureDescriptors_a);
  result = CmFcManagerRegisterFeatureUsageProvider(
             v1,
             (__int64)wil_details_OnFeatureUsageProviderFlushNotification,
             (__int64)&v3,
             (char **)&g_wil_details_featureUsageProvider,
             (__int64)v0,
             (__int64)wil_details_featureDescriptors_z,
             0LL,
             1LL,
             0x800000038LL,
             0x1800000000LL);
  if ( (_DWORD)result )
  {
    g_wil_details_featureUsageProvider = 0LL;
  }
  return result;
}
