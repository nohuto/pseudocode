/*
 * XREFs of RtlpFcGetFeatureHasSubscriptionsFromBuffer
 * Callers:
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcLinearSearchInSortedArray
 */

__int64 __fastcall RtlpFcGetFeatureHasSubscriptionsFromBuffer(int a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rdi
  unsigned __int64 v5; // r8
  char *v6; // rdx
  __int64 LowerBoundInSortedArray; // rax
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  if ( !a2 || (v4 = *(unsigned int **)(a2 + 8)) == 0LL )
  {
    *(_DWORD *)(a3 + 4) &= ~0x80u;
    v10 = *(_DWORD *)(a3 + 4);
    return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
  }
  v5 = *v4;
  v6 = (char *)(v4 + 1);
  if ( (_DWORD)v5 )
  {
    LowerBoundInSortedArray = (__int64)RtlFindLowerBoundInSortedArray(
                                         &v12,
                                         v6,
                                         v5,
                                         16LL,
                                         (__int64 (__fastcall *)(_DWORD *, _DWORD *))RtlpFcCompareFeatureIdToGovernedFeature);
    if ( (unsigned int *)LowerBoundInSortedArray == &v4[4 * *v4 + 1] || *(_DWORD *)LowerBoundInSortedArray != v12 )
    {
      LowerBoundInSortedArray = 0LL;
    }
  }
  else
  {
    LowerBoundInSortedArray = RtlpFcLinearSearchInSortedArray((__int64)&v12, (__int64)v6, v5);
  }
  v8 = *(_DWORD *)(a3 + 4);
  if ( !LowerBoundInSortedArray )
  {
    v10 = v8 & 0xFFFFFF7F;
    goto LABEL_13;
  }
  v9 = v8 | 0x80;
  *(_DWORD *)(a3 + 4) = v9;
  if ( (v9 & 0x40) == 0 )
  {
    v10 = v9 & 0xFFFFFFBF | ((*(_WORD *)(LowerBoundInSortedArray + 6) & 1) << 6);
LABEL_13:
    *(_DWORD *)(a3 + 4) = v10;
    return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
  }
  LOBYTE(v10) = v9;
  return (v10 & 0x80u) == 0 ? 0xC0000225 : 0;
}
