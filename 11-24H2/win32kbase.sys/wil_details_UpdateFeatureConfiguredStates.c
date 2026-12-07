/*
 * XREFs of wil_details_UpdateFeatureConfiguredStates
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 * Callees:
 *     __security_check_cookie
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 */

_QWORD *wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  _QWORD *result; // rax
  volatile signed __int32 **v2; // rbx
  RTL_FEATURE_ID v3; // ecx
  NTSTATUS v4; // eax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  ULONGLONG ChangeStamp; // [rsp+28h] [rbp-30h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+30h] [rbp-28h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v2 = (volatile signed __int32 **)result;
    if ( !result )
    {
      break;
    }
    if ( !*((_BYTE *)result + 29) && !*((_BYTE *)result + 30) && !*((_BYTE *)result + 28) )
    {
      v3 = *((_DWORD *)result + 6);
      ChangeStamp = 0LL;
      *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
      FeatureConfiguration.VariantPayload = 0;
      v4 = RtlQueryFeatureConfiguration(v3, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
      v5 = 0LL;
      wil_details_BuildFeatureStateCacheFromQueryResults(v4, (__int64)&FeatureConfiguration, &v5);
      _InterlockedXor(*v2, ((unsigned __int16)v5 ^ (unsigned __int16)**v2) & 0xF80);
    }
  }
  return result;
}
