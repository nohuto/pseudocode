/*
 * XREFs of wil_details_RegisterFeatureUsageProvider
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureDescriptors_SkipPadding
 */

__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0LL;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&Feature_ShortQosHysteresisIntel__private_descriptor);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             (__int64)wil_details_OnFeatureUsageProviderFlushNotification,
             (__int64)v1,
             (__int64)&g_wil_details_featureUsageProvider);
  if ( (_DWORD)result )
  {
    g_wil_details_featureUsageProvider = 0LL;
  }
  return result;
}
