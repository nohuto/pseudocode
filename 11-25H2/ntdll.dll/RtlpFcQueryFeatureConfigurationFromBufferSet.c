/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callers:
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 *     RtlpFcValidateFeatureConfigurationType
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBufferSet(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *i; // r10
  __int64 v11; // rsi
  _QWORD v13[5]; // [rsp+30h] [rbp-28h]

  v7 = RtlpFcValidateFeatureConfigurationType(a3);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    for ( i = (_QWORD *)(a1 + 8); ; i += 3 )
    {
      if ( v9 >= 4 )
      {
        return (unsigned int)-2147483614;
      }
      if ( *i )
      {
        break;
      }
      ++v9;
    }
    v13[0] = 0x100000000LL;
    v11 = *((int *)v13 + (int)v8);
    if ( !RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
            a2,
            *(unsigned __int16 **)(a1 + 80),
            v8,
            *((unsigned int *)v13 + (int)v8),
            a1 + 48,
            a4,
            0x100000000LL) )
    {
      return (unsigned int)RtlpFcQueryFeatureConfigurationFromBuffers(a2, a1 + 24 * v11, a1 + 48, (__int64)a4);
    }
  }
  return (unsigned int)v7;
}
