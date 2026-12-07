/*
 * XREFs of RtlpFcUpdateFeatureConfiguration
 * Callers:
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     memset_0
 *     qsort
 *     RtlpFcApplyUpdateAndAddFeature
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCompareFeatureToUpdate
 *     RtlpFcCreateAndAddFeatureFromUpdate
 *     RtlpIsImmutableFeatureConfigurationPriority
 */

NTSTATUS __fastcall RtlpFcUpdateFeatureConfiguration(
        _DWORD *a1,
        __int64 a2,
        unsigned int *a3,
        size_t a4,
        void *a5,
        size_t *a6)
{
  unsigned __int64 v9; // r9
  unsigned int *v10; // rdx
  size_t v11; // r8
  unsigned int *v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  NTSTATUS result; // eax
  _DWORD *v17; // rsi
  __int64 v18; // r9
  _OWORD *v19; // r8
  unsigned __int64 v20; // rbx
  size_t v21; // rbp
  unsigned __int64 v22; // rax
  _DWORD *v23; // rdx
  unsigned __int64 v24; // rcx
  __int128 *v25; // r14
  unsigned int *v26; // r15
  int v27; // eax
  __int128 *v28; // r8
  __int128 *v29; // rcx
  __int128 v30; // xmm0
  __int64 v31; // rbx
  size_t v32; // rdi
  size_t Size; // [rsp+58h] [rbp+10h] BYREF

  Size = 0LL;
  qsort(a3, a4, 0x20uLL, RtlpFcCompareUpdates);
  v9 = 1LL;
  v10 = a3;
  while ( v9 < a4 )
  {
    if ( v10[8] == *v10 && v10[9] == v10[1] )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v9;
    v10 += 8;
  }
  v11 = 0LL;
  v12 = a3 + 1;
  while ( v11 < a4 )
  {
    v13 = v12[6];
    if ( (v13 & 4) != 0 && v13 != 4
      || *v12 > 0xF
      || RtlpIsImmutableFeatureConfigurationPriority(*v12)
      || *(_DWORD *)(v14 + 4) > 2u
      || *(_DWORD *)(v14 + 8) > 1u
      || *(_BYTE *)(v14 + 12) >= 0x40u
      || *(_DWORD *)(v14 + 16) >= 4u )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v11 = v15 + 1;
    v12 = (unsigned int *)(v14 + 32);
  }
  result = RtlpFcCalculateRequiredSizeForNewFeatureTable(a1, a3, a4, &Size);
  if ( result >= 0 )
  {
    if ( !Size )
    {
      *a6 = 0LL;
      return result;
    }
    if ( Size > *a6 )
    {
      *a6 = Size;
      return STATUS_BUFFER_OVERFLOW;
    }
    v17 = a5;
    memset_0(a5, 0, Size);
    *v17 = 0;
    v19 = v17 + 1;
    v20 = 0LL;
    Size = (size_t)(v17 + 1);
    v21 = 0LL;
    if ( a1 )
    {
      v22 = (unsigned int)*a1;
      v23 = a1 + 1;
      if ( (_DWORD)v22 )
      {
        LODWORD(v24) = *a1;
        v25 = (__int128 *)(a1 + 1);
        v26 = a3;
        while ( 1 )
        {
          v22 = (unsigned int)v24;
          if ( v21 >= a4 )
          {
LABEL_34:
            v23 = a1 + 1;
            break;
          }
          v27 = RtlpFcCompareFeatureToUpdate(v25, v26, (__int64)v19, v18);
          if ( v27 )
          {
            if ( v27 != 1 )
            {
              ++v20;
              *v28 = *v25;
              ++*v17;
              v19 = v28 + 1;
              Size = (size_t)v19;
              ++v25;
              goto LABEL_33;
            }
            RtlpFcCreateAndAddFeatureFromUpdate((__int64)v26, (_DWORD **)&Size, (__int64)v17);
          }
          else
          {
            RtlpFcApplyUpdateAndAddFeature((__int64)v26, v25, (__int64)&Size, v17);
            ++v20;
            ++v25;
          }
          v19 = (_OWORD *)Size;
          ++v21;
          v26 += 8;
LABEL_33:
          v24 = (unsigned int)*a1;
          v22 = v24;
          if ( v20 >= v24 )
          {
            goto LABEL_34;
          }
        }
      }
      if ( v20 < v22 )
      {
        v29 = (__int128 *)&v23[4 * v20];
        do
        {
          v30 = *v29;
          ++v20;
          ++v29;
          *v19 = v30;
          ++*v17;
          ++v19;
        }
        while ( v20 < (unsigned int)*a1 );
        Size = (size_t)v19;
      }
    }
    if ( v21 < a4 )
    {
      v31 = (__int64)&a3[8 * v21];
      v32 = a4 - v21;
      do
      {
        RtlpFcCreateAndAddFeatureFromUpdate(v31, (_DWORD **)&Size, (__int64)v17);
        v31 += 32LL;
        --v32;
      }
      while ( v32 );
    }
    return 0;
  }
  return result;
}
