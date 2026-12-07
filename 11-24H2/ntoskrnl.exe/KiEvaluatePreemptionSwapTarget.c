/*
 * XREFs of KiEvaluatePreemptionSwapTarget
 * Callers:
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 * Callees:
 *     KiGenerateHeteroSets
 *     KiHeteroComputeThreadImportance
 *     KiHeteroIsSwapBeneficialForPerformance
 */

bool __fastcall KiEvaluatePreemptionSwapTarget(__int64 a1, __int64 a2, char *a3)
{
  bool v3; // zf
  char *v7; // rsi
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned __int16 v11; // ax
  unsigned __int8 v12; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  _WORD *v16; // rdx
  __int64 v17; // rdx
  int v18; // edx
  __int128 v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]

  v3 = (*(_BYTE *)(a1 + 35) & 0x10) == 0;
  v19 = 0LL;
  v20 = 0LL;
  if ( !v3 )
  {
    return 0;
  }
  v7 = *(char **)(a1 + 56);
  if ( *v7 < 0 )
  {
    return 0;
  }
  v8 = *a3;
  v9 = *v7 & 0x7F;
  if ( v9 != v8 )
  {
    if ( v9 <= v8 )
    {
      goto LABEL_5;
    }
    return 0;
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( !v14 )
  {
    v14 = *(_QWORD *)(a1 + 8);
  }
  v15 = *(unsigned __int8 *)(a2 + 208);
  v16 = *(_WORD **)(v14 + 576);
  if ( (unsigned __int16)v15 >= *v16 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)&v16[4 * v15 + 4];
  }
  if ( (v17 & *(_QWORD *)(a2 + 200)) == 0 )
  {
    return 0;
  }
  KiGenerateHeteroSets(
    *(_QWORD *)(a2 + 192),
    v17,
    ((unsigned __int8)v7[64] >> 3) & 7,
    v7[64] & 7,
    ((unsigned __int8)v7[64] >> 6) & 1,
    (__int64)&v19);
  if ( (*(_QWORD *)(a2 + 200) & v20) == 0 )
  {
    return 0;
  }
  v18 = 1 << *a3;
  if ( (v18 & *(_DWORD *)(a1 + 33752)) != 0 || (v18 & *(_DWORD *)(*(_QWORD *)(a1 + 36424) + 8LL)) != 0 )
  {
    return 0;
  }
LABEL_5:
  v10 = v7[64] & 7;
  if ( v10 - 5 > 1 && v10 > 2 )
  {
    return 0;
  }
  v11 = KiHeteroComputeThreadImportance(v7[64] & 7, *v7 & 0x7F);
  if ( v11 > *((_WORD *)a3 + 9) )
  {
    return 0;
  }
  return v11 < *((_WORD *)a3 + 9) || KiHeteroIsSwapBeneficialForPerformance(a1, (v12 >> 3) & 7, a2, a3[16]);
}
