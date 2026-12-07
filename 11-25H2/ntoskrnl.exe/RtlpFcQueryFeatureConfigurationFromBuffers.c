/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBuffers
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBuffers(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // r14
  unsigned int v5; // ebx
  int v8; // ebp
  char *v9; // rdi
  char *LowerBoundInSortedArray; // rax
  int v11; // eax
  int v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v4 = *(char **)(a2 + 8);
  v5 = 0;
  v8 = a1;
  v9 = 0LL;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  if ( !*(_DWORD *)v4 )
  {
    v9 = 0LL;
LABEL_9:
    *(_OWORD *)a4 = 0LL;
    *(_DWORD *)a4 = v8;
    goto LABEL_10;
  }
  LowerBoundInSortedArray = RtlFindLowerBoundInSortedArray(
                              &v13,
                              v4 + 4,
                              *(unsigned int *)v4,
                              16LL,
                              RtlFcpCompareFeatureIdToFeature);
  v9 = LowerBoundInSortedArray;
  v8 = v13;
  if ( LowerBoundInSortedArray == &v4[16 * *(unsigned int *)v4 + 4] || *(_DWORD *)LowerBoundInSortedArray != v13 )
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    goto LABEL_9;
  }
  *(_OWORD *)a4 = *(_OWORD *)v9;
LABEL_10:
  RtlpFcGetFeatureHasSubscriptionsFromBuffer(v8, a3, a4);
  if ( !v9 )
  {
    v11 = *(_DWORD *)(a4 + 4);
    if ( (v11 & 0x40) == 0 )
    {
      return (v11 & 0x80u) != 0 ? 279 : -1073741275;
    }
  }
  return v5;
}
