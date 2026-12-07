/*
 * XREFs of wil_details_RtlAssertFeatureConfigurationInitialized
 * Callers:
 *     wil_details_GuardFeatureConfigurationInitialization
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall wil_details_RtlAssertFeatureConfigurationInitialized(RTL_FEATURE_ID a1)
{
  ULONGLONG v2; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v3; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  *(_QWORD *)&v3.FeatureId = 0LL;
  v3.VariantPayload = 0;
  return RtlQueryFeatureConfiguration(a1, (RTL_FEATURE_CONFIGURATION_TYPE)0x7FFFFFFF, &v2, &v3);
}
