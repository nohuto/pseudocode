/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callers:
 *     CmFcInitSystem0
 * Callees:
 *     __security_check_cookie
 *     RtlQueryFeatureConfigurationFromBuffers
 *     wil_details_BuildFeatureStateCacheFromQueryResults
 *     wil_details_FeatureDescriptors_SkipPadding
 *     wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults
 */

void __fastcall wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers(__int64 a1)
{
  __int64 (__fastcall **v2)(); // rcx
  __int64 (__fastcall **v3)(); // rbx
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = (__int64 (__fastcall **)())&wil_details_featureDescriptors_a;
  while ( 1 )
  {
    v3 = wil_details_FeatureDescriptors_SkipPadding(v2);
    if ( !v3 )
    {
      break;
    }
    v5 = 0LL;
    v6 = 0LL;
    LODWORD(v7) = 0;
    if ( *((_BYTE *)v3 + 29) || *((_BYTE *)v3 + 30) )
    {
      v4 = -1073741275;
    }
    else
    {
      v4 = RtlQueryFeatureConfigurationFromBuffers(
             a1,
             *((_DWORD *)v3 + 6),
             (unsigned __int8)(*((_BYTE *)v3 + 28) - 2) > 1u,
             &v6,
             v5,
             v6,
             v7);
      if ( v4 == -2147483614 )
      {
        wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults(v3);
        return;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v4, (__int64)&v6, &v5);
    v2 = v3 + 7;
    *(_QWORD *)*v3 = v5;
  }
}
