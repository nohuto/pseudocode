/*
 * XREFs of RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 *     RtlpFcCompareFeatureIdToGovernedFeature
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 */

char __fastcall RtlpFcHasEffectiveStateInGovernedFeatureInfoTable(
        int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  char v6; // di
  int v7; // r15d
  int v9; // ebp
  unsigned __int64 v10; // r12
  char *v11; // r14
  char *LowerBoundInSortedArray; // rax
  char *i; // rbx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rsi
  int v16; // eax
  int *v17; // r8
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  unsigned int v22; // eax
  int v23; // eax
  int v25; // [rsp+60h] [rbp+8h] BYREF

  v25 = a1;
  v6 = 0;
  v7 = a4;
  v9 = a1;
  if ( a2 )
  {
    v10 = *a2;
    v11 = (char *)a2 + *((_QWORD *)a2 + 1);
    if ( *a2 )
    {
      LowerBoundInSortedArray = (char *)RtlFindLowerBoundInSortedArray(
                                          &v25,
                                          (unsigned __int64)a2 + *((_QWORD *)a2 + 1),
                                          *a2,
                                          a4,
                                          RtlpFcCompareFeatureIdToGovernedFeature);
      v9 = v25;
      i = LowerBoundInSortedArray;
      if ( LowerBoundInSortedArray == &v11[16 * *a2] || *(_DWORD *)LowerBoundInSortedArray != v25 )
      {
        i = 0LL;
      }
LABEL_6:
      if ( i )
      {
        v14 = v7 == 1 ? *((_DWORD *)i + 3) : *((_DWORD *)i + 2);
        if ( (v14 & 1) != 0 && *(_DWORD *)&v11[16 * (unsigned __int16)(v14 >> 7)] != *(_DWORD *)i )
        {
          v17 = a6;
          v6 = 1;
          *(_OWORD *)a6 = 0LL;
          *v17 = v9;
          if ( v7 == 1 )
          {
            v18 = *((_DWORD *)i + 3);
          }
          else
          {
            v18 = *((_DWORD *)i + 2);
          }
          v19 = v17[1] ^ (v17[1] ^ (16 * (v18 >> 1))) & 0x30;
          v17[1] = v19;
          if ( v7 == 1 )
          {
            v20 = *((_DWORD *)i + 3);
          }
          else
          {
            v20 = *((_DWORD *)i + 2);
          }
          v21 = v19 ^ ((unsigned __int8)(v20 >> 3) ^ (unsigned __int8)v19) & 0xF;
          v17[1] = v21;
          if ( v7 == 1 )
          {
            v22 = *((_DWORD *)i + 3);
          }
          else
          {
            v22 = *((_DWORD *)i + 2);
          }
          v23 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)((unsigned __int8)(v22 >> 23) << 6)) & 0x40;
          v17[1] = v23;
          if ( (v23 & 0x30) != 0x10 )
          {
            RtlpFcGetFeatureHasSubscriptionsFromBuffer(v9, a5, (__int64)v17, 12LL);
          }
        }
      }
    }
    else
    {
      v15 = 0LL;
      for ( i = (char *)a2 + *((_QWORD *)a2 + 1); v15 < v10; i += 16 )
      {
        v16 = RtlpFcCompareFeatureIdToGovernedFeature(&v25, i);
        if ( v16 < 0 )
        {
          break;
        }
        if ( !v16 )
        {
          goto LABEL_6;
        }
        ++v15;
      }
    }
  }
  return v6;
}
