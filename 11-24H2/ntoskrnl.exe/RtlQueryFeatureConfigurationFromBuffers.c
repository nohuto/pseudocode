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

__int64 __fastcall RtlQueryFeatureConfigurationFromBuffers(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r9
  __int64 *v10; // rdx
  unsigned int FeatureConfigurationFromBuffers; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v15[3]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  v10 = *(__int64 **)a1;
  v17 = 0LL;
  if ( (unsigned int)a3 < 2 )
  {
    v12 = *v10;
    FeatureConfigurationFromBuffers = 0;
    v16[0] = 0LL;
    v15[0] = 0LL;
    v16[1] = v12;
    v16[2] = v10[1];
    v15[1] = v10[2];
    v15[2] = v10[3];
    if ( v8 )
    {
      v13 = *(_QWORD *)(v8 + 32);
    }
    else
    {
      v13 = 0LL;
    }
    if ( RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(a2, v13, a3, 0, (__int64)v15, (int *)&v17, v15[0])
      || (FeatureConfigurationFromBuffers = RtlpFcQueryFeatureConfigurationFromBuffers(
                                              a2,
                                              (__int64)v16,
                                              (__int64)v15,
                                              (__int64)&v17)) == 0 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal((__int64 *)&v17, a4, 1LL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return FeatureConfigurationFromBuffers;
}
