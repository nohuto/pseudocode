/*
 * XREFs of ??$_Add@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBUCompactItem@@PEA_K@Z
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z
 */

__int64 __fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
        _QWORD *a1,
        _OWORD *a2,
        unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  _OWORD *v7; // r8
  __int64 v8; // rcx
  __int128 v9; // xmm1

  result = 0LL;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (result = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
                   a1,
                   v5 + 1,
                   a3),
        (int)result >= 0) )
  {
    ++a1[1];
    v7 = (_OWORD *)(544LL * a1[1] + *a1 - 544LL);
    if ( v7 )
    {
      v8 = 4LL;
      do
      {
        *v7 = *a2;
        v7[1] = a2[1];
        v7[2] = a2[2];
        v7[3] = a2[3];
        v7[4] = a2[4];
        v7[5] = a2[5];
        v7[6] = a2[6];
        v7 += 8;
        v9 = a2[7];
        a2 += 8;
        *(v7 - 1) = v9;
        --v8;
      }
      while ( v8 );
      *v7 = *a2;
      v7[1] = a2[1];
    }
  }
  return result;
}
