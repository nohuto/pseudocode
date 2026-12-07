/*
 * XREFs of RtlQueryFeatureConfigurationFromBuffers
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callees:
 *     __security_check_cookie
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 */

__int64 __fastcall RtlQueryFeatureConfigurationFromBuffers(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r9
  __int64 *v7; // rdx
  unsigned int FeatureConfigurationFromBuffers; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12[3]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(__int64 **)a1;
  v14 = 0LL;
  if ( (unsigned int)a3 < 2 )
  {
    v9 = *v7;
    FeatureConfigurationFromBuffers = 0;
    v13[0] = 0LL;
    v12[0] = 0LL;
    v13[1] = v9;
    v13[2] = v7[1];
    v12[1] = v7[2];
    v12[2] = v7[3];
    if ( v5 )
    {
      v10 = *(_QWORD *)(v5 + 32);
    }
    else
    {
      v10 = 0LL;
    }
    if ( RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(a2, v10, a3, 0, (__int64)v12, (int *)&v14, v12[0])
      || (FeatureConfigurationFromBuffers = RtlpFcQueryFeatureConfigurationFromBuffers(
                                              a2,
                                              (__int64)v13,
                                              (__int64)v12,
                                              (__int64)&v14)) == 0 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v14, a4, 1LL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return FeatureConfigurationFromBuffers;
}
