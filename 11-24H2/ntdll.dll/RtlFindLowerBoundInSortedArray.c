/*
 * XREFs of RtlFindLowerBoundInSortedArray
 * Callers:
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlpFcCompareFeatureIdToGovernedFeature
 */

_DWORD *__fastcall RtlFindLowerBoundInSortedArray(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(_DWORD *a1, _DWORD *a2))
{
  unsigned __int64 v5; // r14
  _DWORD *v6; // rdi
  _DWORD *v7; // rbp
  _DWORD *v9; // rbx
  int v10; // eax
  _DWORD *v11; // rbx

  v5 = a3;
  v6 = (_DWORD *)a2;
  v7 = (_DWORD *)(a2 + 16 * a3);
  if ( a2 < (unsigned __int64)v7 )
  {
    do
    {
      v9 = &v6[4 * (v5 >> 1)];
      if ( a5 != RtlFcpCompareFeatureIdToFeature )
      {
        if ( a5 == RtlpFcCompareFeatureIdToGovernedFeature )
        {
          v10 = RtlpFcCompareFeatureIdToGovernedFeature(a1, v9);
          goto LABEL_4;
        }
        if ( a5 != RtlFcpCompareFeatureIdToFeature )
        {
          v10 = a5(a1, v9);
          goto LABEL_4;
        }
      }
      v10 = RtlFcpCompareFeatureIdToFeature(a1, v9);
LABEL_4:
      if ( v10 > 0 )
      {
        v5 += -1LL - (v5 >> 1);
      }
      else
      {
        v5 >>= 1;
        v7 = v9;
      }
      v11 = v9 + 4;
      if ( v10 > 0 )
      {
        v6 = v11;
      }
    }
    while ( v6 < v7 );
  }
  return v6;
}
