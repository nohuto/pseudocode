/*
 * XREFs of KiTallyHeteroSoftParkElectionVotes
 * Callers:
 *     KiPerformHeteroSoftParkElection
 * Callees:
 *     KiGenerateHeteroSets
 *     KiHeteroReduceToMaximallyPreferredByClass
 *     KiReduceAffinityToRankListMaximums
 *     KiReduceAffinityToRankListMinimums
 *     memset_0
 */

__int64 __fastcall KiTallyHeteroSoftParkElectionVotes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        _QWORD *a7)
{
  __int64 v7; // r12
  __int64 result; // rax
  int v10; // esi
  __int64 v11; // r15
  int v12; // edi
  __int64 v13; // r14
  unsigned __int8 v14; // bl
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rbp
  _QWORD *v18; // rdx
  unsigned int i; // r8d
  int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  __int128 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+58h] [rbp-40h]

  v7 = a2;
  v24 = 0LL;
  v25 = 0LL;
  memset_0(a6, 0, 0x200uLL);
  result = (__int64)a7;
  v10 = 0;
  *a7 = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  do
  {
    v12 = 0;
    v13 = 0LL;
    v22 = 0LL;
    do
    {
      v14 = 0;
      if ( !*(_BYTE *)(a1 + 185) )
      {
        goto LABEL_8;
      }
      v15 = v11 + v13;
      v16 = 8 * v15;
      do
      {
        result = v16 + v14;
        v17 = *(_QWORD *)(v7 + 8 * result);
        if ( !v17 )
        {
          goto LABEL_6;
        }
        v20 = KiDynamicHeteroCpuPolicy[v15];
        KiGenerateHeteroSets(a1, a4, v14, v10, v12, (__int64)&v24);
        v21 = a3 & v25;
        if ( (a3 & v25) != 0 )
        {
          if ( KeSoftParkSmtPolicy && KeSoftParkSmtPolicy == 3 )
          {
            result = KiReduceAffinityToRankListMaximums(v21, a5);
          }
          else
          {
            result = KiReduceAffinityToRankListMinimums(v21, a5);
          }
        }
        else
        {
          result = 0LL;
        }
        if ( (result & (unsigned __int64)v24) != 0 )
        {
          result &= v24;
        }
        else
        {
          if ( (result & *((_QWORD *)&v24 + 1)) != 0 )
          {
            result = KiHeteroReduceToMaximallyPreferredByClass(a1, result & *((_QWORD *)&v24 + 1), v20, v14);
          }
          if ( !result )
          {
            goto LABEL_19;
          }
        }
        v18 = a6;
        for ( i = 0; i < 0x40; ++i )
        {
          if ( _bittest64(&result, i) )
          {
            *v18 += v17;
          }
          ++v18;
        }
        *a7 += v17;
LABEL_19:
        v7 = a2;
        v16 = 8 * v15;
LABEL_6:
        ++v14;
      }
      while ( v14 < *(_BYTE *)(a1 + 185) );
      v13 = v22;
      v11 = v23;
LABEL_8:
      ++v13;
      ++v12;
      v22 = v13;
    }
    while ( v12 < 2 );
    v11 += 2LL;
    ++v10;
    v23 = v11;
  }
  while ( v10 < 7 );
  return result;
}
