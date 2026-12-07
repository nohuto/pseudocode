/*
 * XREFs of RtlpFcGetFeatureHasSubscriptionsFromBuffer
 * Callers:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlFindLowerBoundInSortedArray
 */

__int64 __fastcall RtlpFcGetFeatureHasSubscriptionsFromBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // rsi
  _DWORD *LowerBoundInSortedArray; // rax
  _DWORD *v7; // rbx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  if ( !a2 || (v5 = *(_DWORD **)(a2 + 8)) == 0LL )
  {
    *(_DWORD *)(a3 + 4) &= ~0x80u;
    v10 = *(_DWORD *)(a3 + 4);
    return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
  }
  if ( !*v5
    || (LowerBoundInSortedArray = RtlFindLowerBoundInSortedArray(
                                    &v12,
                                    (unsigned __int64)(v5 + 1),
                                    (unsigned int)*v5,
                                    a4,
                                    RtlFcpCompareFeatureIdToFeature),
        v7 = LowerBoundInSortedArray,
        LowerBoundInSortedArray == &v5[4 * *v5 + 1])
    || *LowerBoundInSortedArray != v12 )
  {
    v7 = 0LL;
  }
  v8 = *(_DWORD *)(a3 + 4);
  if ( !v7 )
  {
    v10 = v8 & 0xFFFFFF7F;
    goto LABEL_13;
  }
  v9 = v8 | 0x80;
  *(_DWORD *)(a3 + 4) = v9;
  if ( (v9 & 0x40) == 0 )
  {
    v10 = v9 & 0xFFFFFFBF | ((*((_WORD *)v7 + 3) & 1) << 6);
LABEL_13:
    *(_DWORD *)(a3 + 4) = v10;
    return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
  }
  LOBYTE(v10) = v9;
  return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
}
