/*
 * XREFs of RtlpFtInitialize
 * Callers:
 *     RtlpFtInitOnceCallback
 * Callees:
 *     __security_check_cookie
 *     RtlQueryFeatureConfiguration
 *     RtlRegisterFeatureConfigurationChangeNotification
 */

__int64 RtlpFtInitialize()
{
  unsigned int v0; // ebx
  int v1; // eax
  NTSTATUS v2; // eax
  ULONGLONG v4; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v5; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v5.FeatureId = 0LL;
  v0 = 0;
  v5.VariantPayload = 0;
  v4 = 0LL;
  if ( RtlQueryFeatureConfiguration(0x303579Au, RtlFeatureConfigurationBoot, &v4, &v5) < 0
    || (v1 = 1, (v5.Flags & 0x30) != 0x20) )
  {
    v1 = 0;
  }
  _ft_g_isTestReadyMedia = v1;
  v2 = RtlRegisterFeatureConfigurationChangeNotification(
         (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)RtlpFtFeatureConfigChangeCallback,
         0LL,
         0LL,
         &_ft_g_feature_store_change_registration_handle);
  if ( v2 < 0 )
  {
    return (unsigned int)v2;
  }
  return v0;
}
