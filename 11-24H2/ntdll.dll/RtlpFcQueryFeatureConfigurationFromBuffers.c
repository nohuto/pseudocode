/*
 * XREFs of RtlpFcQueryFeatureConfigurationFromBuffers
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callees:
 *     RtlFcpCompareFeatureIdToFeature
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

__int64 __fastcall RtlpFcQueryFeatureConfigurationFromBuffers(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r14
  unsigned int v5; // ebx
  int v8; // ebp
  _OWORD *v9; // rdi
  _DWORD *LowerBoundInSortedArray; // rax
  int v12; // eax
  int v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v4 = *(_DWORD **)(a2 + 8);
  v5 = 0;
  v8 = a1;
  v9 = 0LL;
  if ( v4 )
  {
    if ( *v4 )
    {
      LowerBoundInSortedArray = RtlFindLowerBoundInSortedArray(
                                  &v13,
                                  (unsigned __int64)(v4 + 1),
                                  (unsigned int)*v4,
                                  a4,
                                  RtlFcpCompareFeatureIdToFeature);
      v9 = LowerBoundInSortedArray;
      v8 = v13;
      if ( LowerBoundInSortedArray == &v4[4 * *v4 + 1] || *LowerBoundInSortedArray != v13 )
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        *(_OWORD *)a4 = *v9;
        goto LABEL_8;
      }
    }
    else
    {
      v9 = 0LL;
    }
  }
  *(_OWORD *)a4 = 0LL;
  *(_DWORD *)a4 = v8;
LABEL_8:
  RtlpFcGetFeatureHasSubscriptionsFromBuffer(v8, a3, a4, a4);
  if ( !v9 )
  {
    v12 = *(_DWORD *)(a4 + 4);
    if ( (v12 & 0x40) == 0 )
    {
      return (v12 & 0x80u) != 0 ? 279 : -1073741275;
    }
  }
  return v5;
}
