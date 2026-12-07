/*
 * XREFs of RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlQueryFeatureConfigurationFromBuffers
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 *     RtlpFcLinearSearchInSortedArray
 */

char __fastcall RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int *a6)
{
  char v6; // bl
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r8
  _DWORD *LowerBoundInSortedArray; // rax
  int v12; // r11d
  _DWORD *v13; // rdx
  __int64 v14; // rax
  _DWORD *v15; // rdi
  _DWORD *v16; // rsi
  unsigned int v17; // ecx
  int *v18; // r8
  unsigned int v19; // ecx
  int v20; // ecx
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // eax
  int v24; // eax
  int v26; // [rsp+50h] [rbp+8h] BYREF

  v26 = a1;
  v6 = 0;
  if ( a2 )
  {
    v9 = a2 + *(_QWORD *)(a2 + 8);
    v10 = (unsigned __int16)*(_DWORD *)a2;
    if ( (unsigned __int16)*(_DWORD *)a2 )
    {
      LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(
                                            &v26,
                                            v9,
                                            v10,
                                            16LL,
                                            (__int64 (__fastcall *)(_DWORD *, _DWORD *))RtlpFcCompareFeatureIdToGovernedFeature);
      v12 = v26;
      v13 = LowerBoundInSortedArray;
      if ( LowerBoundInSortedArray == (_DWORD *)(v9 + 16LL * (unsigned __int16)*(_DWORD *)a2)
        || *LowerBoundInSortedArray != v26 )
      {
        v13 = 0LL;
      }
    }
    else
    {
      v14 = RtlpFcLinearSearchInSortedArray((__int64)&v26, v9, v10);
      v12 = v26;
      v13 = (_DWORD *)v14;
    }
    if ( v13 )
    {
      v15 = v13;
      v16 = v13;
      v17 = a4 == 1 ? v13[3] : v13[2];
      if ( (v17 & 1) != 0 && *(_DWORD *)(v9 + 16LL * (unsigned __int16)(v17 >> 7)) != *v13 )
      {
        v18 = a6;
        v6 = 1;
        *(_OWORD *)a6 = 0LL;
        *v18 = v12;
        if ( a4 == 1 )
        {
          v19 = v13[3];
        }
        else
        {
          v19 = v13[2];
        }
        v20 = v18[1] ^ ((unsigned __int8)v18[1] ^ (unsigned __int8)(16 * (v19 >> 1))) & 0x30;
        v18[1] = v20;
        if ( a4 == 1 )
        {
          v21 = v13[3];
        }
        else
        {
          v21 = v13[2];
        }
        v22 = v20 ^ ((unsigned __int8)(v21 >> 3) ^ (unsigned __int8)v20) & 0xF;
        v18[1] = v22;
        if ( a4 == 1 )
        {
          v23 = v15[3];
        }
        else
        {
          v23 = v16[2];
        }
        v24 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)((unsigned __int8)(v23 >> 23) << 6)) & 0x40;
        v18[1] = v24;
        if ( (v24 & 0x30) != 0x10 )
        {
          RtlpFcGetFeatureHasSubscriptionsFromBuffer(v12, a5, (__int64)v18);
        }
      }
    }
  }
  return v6;
}
