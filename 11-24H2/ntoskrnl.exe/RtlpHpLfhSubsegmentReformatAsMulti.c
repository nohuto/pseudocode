/*
 * XREFs of RtlpHpLfhSubsegmentReformatAsMulti
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 * Callees:
 *     memset_0
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentConstructCommitState
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpLfhSubsegmentReformatCheck
 */

__int64 __fastcall RtlpHpLfhSubsegmentReformatAsMulti(__int64 *a1, unsigned __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  int v6; // edx
  int v7; // ebx
  char v8; // r9
  unsigned int v9; // ebp
  _WORD *v11; // rbx
  int v12; // eax
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v14; // [rsp+58h] [rbp+10h]
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 4096 << *(_BYTE *)(a2 + 38);
  v6 = (unsigned __int16)qword_140E28388 ^ *(unsigned __int16 *)(a2 + 40) ^ (unsigned __int16)(a2 >> 12);
  v15 = 0;
  _BitScanForward((unsigned int *)&v7, (unsigned int)RtlpHpLfhSubsegmentComputeCommitUnit(v5, v6) >> 12);
  if ( v7 != *(unsigned __int8 *)(a2 + 38) )
  {
    v9 = v5 >> 12 >> v7;
    if ( v9 * *(unsigned __int16 *)(a2 + 32) >= *(unsigned __int16 *)(a2 + 34) )
    {
      if ( (v8 & 1) != 0
        || (LODWORD(v13[0]) = 0, (unsigned int)RtlpHpLfhSubsegmentReformatCheck((__int64)a1, a2, v13, &v15, v13[0])) )
      {
        LOBYTE(v14) = v7;
        HIBYTE(v14) = v9;
        *(_WORD *)(a2 + 38) = v14;
        v11 = (_WORD *)(a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
        memset_0(v11, 0, 2LL * v9);
        RtlpHpLfhSubsegmentConstructCommitState((__int64)a1, a2, (unsigned __int64 *)(a2 + 64), v11);
        v12 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
        if ( v12 )
        {
          RtlpHpLfhContextUpdateFreeCommitCount(
            a1,
            a2,
            (unsigned __int64)(unsigned int)(v12 << 12 << *(_BYTE *)(a2 + 38)) >> 12);
        }
      }
      else
      {
        return (unsigned int)-1073740682;
      }
    }
    else
    {
      return (unsigned int)-1073740645;
    }
  }
  return v4;
}
