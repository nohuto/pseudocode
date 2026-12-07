/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 */

const wil_details_FeatureDescriptor *wil_details_PopulateInitialConfiguredFeatureStates()
{
  const wil_details_FeatureDescriptor *v0; // rcx
  NTSTATUS v1; // eax
  __int64 v2; // rdx
  const wil_details_FeatureDescriptor *v3; // rax
  const wil_details_FeatureDescriptor *v4; // rbx
  wil_details_FeatureStateCache result; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 changeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION featureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  v0 = wil_details_featureDescriptors_a;
  while ( 1 )
  {
    v3 = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = v3;
    if ( !v3 )
    {
      break;
    }
    changeStamp = 0LL;
    result.exchange64 = 0LL;
    *(_QWORD *)&featureConfiguration.FeatureId = 0LL;
    featureConfiguration.VariantPayload = 0;
    if ( v3->isAlwaysDisabled || v3->isAlwaysEnabled )
    {
      v1 = STATUS_NOT_FOUND;
    }
    else
    {
      v1 = RtlQueryFeatureConfiguration(
             v3->featureId,
             (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(v3->changeTime - 2) > 1u),
             &changeStamp,
             &featureConfiguration);
      if ( v1 == STATUS_NO_DATA_DETECTED )
      {
        result.exchange64 = 262662LL;
        v2 = 262662LL;
        do
        {
          v4->featureStateCache->exchange64 = v2;
          v3 = wil_details_FeatureDescriptors_SkipPadding(v4 + 1);
          v4 = v3;
        }
        while ( v3 );
        return v3;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, &featureConfiguration, &result);
    v0 = v4 + 1;
    v4->featureStateCache->exchange64 = result.exchange64;
  }
  return v3;
}
