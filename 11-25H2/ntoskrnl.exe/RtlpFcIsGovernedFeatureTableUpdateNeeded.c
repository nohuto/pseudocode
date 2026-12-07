/*
 * XREFs of RtlpFcIsGovernedFeatureTableUpdateNeeded
 * Callers:
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcCompareFeatureIdToGovernedFeature
 */

char __fastcall RtlpFcIsGovernedFeatureTableUpdateNeeded(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v8; // r13
  unsigned __int64 v9; // rbp
  char *v10; // r12
  int v11; // eax
  char *v12; // rax
  char *LowerBoundInSortedArray; // rax
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  v4 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v8 = a1 + *(_QWORD *)(a1 + 8);
    while ( v4 < a4 )
    {
      v9 = (unsigned __int16)*(_DWORD *)a1;
      if ( v5 >= v9 )
      {
        break;
      }
      v10 = (char *)(a3 + 32 * v4);
      v11 = RtlpFcCompareFeatureIdToGovernedFeature(v10, (_DWORD *)(v8 + 16 * v5));
      if ( !v11 )
      {
        return 1;
      }
      if ( v11 <= 0 )
      {
        LODWORD(v15) = *(_DWORD *)(v8 + 16 * v5);
        LowerBoundInSortedArray = RtlFindLowerBoundInSortedArray(
                                    &v15,
                                    v10,
                                    a4 - v4,
                                    32LL,
                                    RtlpFcCompareFeatureIdToGovernedFeature);
        a3 = v16;
        v4 = (__int64)&LowerBoundInSortedArray[-v16] >> 5;
      }
      else
      {
        LODWORD(v15) = *(_DWORD *)v10;
        v12 = RtlFindLowerBoundInSortedArray(
                &v15,
                (char *)(v8 + 16 * v5),
                v9 - v5,
                16LL,
                RtlpFcCompareFeatureIdToGovernedFeature);
        a3 = v16;
        v5 = (__int64)&v12[-v8] >> 4;
      }
    }
  }
  return 0;
}
