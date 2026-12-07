/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 */

RTL_FEATURE_ID *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  RTL_FEATURE_ID *result; // rax
  RTL_FEATURE_ID *v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  v0 = &Feature_ShortQosHysteresisIntel__private_descriptor;
  while ( 1 )
  {
    result = (RTL_FEATURE_ID *)wil_details_FeatureDescriptors_SkipPadding(v0);
    v2 = result;
    if ( !result )
    {
      break;
    }
    ChangeStamp = 0LL;
    v5 = 0LL;
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    if ( *((_BYTE *)result + 29) || *((_BYTE *)result + 30) )
    {
      v3 = STATUS_NOT_FOUND;
    }
    else
    {
      v3 = RtlQueryFeatureConfiguration(
             result[6],
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u),
             &ChangeStamp,
             &FeatureConfiguration);
      if ( v3 == STATUS_NO_DATA_DETECTED )
      {
        v5 = 262662LL;
        v4 = 262662LL;
        do
        {
          **(_QWORD **)v2 = v4;
          result = (RTL_FEATURE_ID *)wil_details_FeatureDescriptors_SkipPadding((_QWORD *)v2 + 7);
          v2 = result;
        }
        while ( result );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v3, (__int64)&FeatureConfiguration, &v5);
    v0 = (int **)(v2 + 14);
    **(_QWORD **)v2 = v5;
  }
  return result;
}
