/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_GuardFeatureConfigurationInitialization
 */

_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *i; // rcx
  NTSTATUS v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = v4 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( !result )
    {
      break;
    }
    *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
    FeatureConfiguration.VariantPayload = 0;
    ChangeStamp = 0LL;
    v5 = 0LL;
    if ( *((_BYTE *)result + 29) || *((_BYTE *)result + 30) )
    {
      v1 = STATUS_NOT_FOUND;
    }
    else
    {
      wil_details_GuardFeatureConfigurationInitialization((__int64)result);
      v1 = RtlQueryFeatureConfiguration(
             *((_DWORD *)v4 + 6),
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)v4 + 28) - 2) > 1u),
             &ChangeStamp,
             &FeatureConfiguration);
      if ( v1 == STATUS_NO_DATA_DETECTED )
      {
        v5 = 518LL;
        v2 = 518LL;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&FeatureConfiguration, &v5);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}
