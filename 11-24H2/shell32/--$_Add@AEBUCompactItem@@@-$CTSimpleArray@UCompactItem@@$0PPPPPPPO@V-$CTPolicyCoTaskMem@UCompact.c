/*
 * XREFs of ??$_Add@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBUCompactItem@@PEA_K@Z @ 0x1801CEA7C
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1800482F0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z @ 0x18048D988 (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 */

__int64 __fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  _OWORD *v6; // r8
  __int64 v7; // rcx
  __int128 v8; // xmm1

  result = 0LL;
  v4 = a1[1];
  if ( v4 != a1[3]
    || (result = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
                   a1,
                   v4 + 1),
        (int)result >= 0) )
  {
    ++a1[1];
    v6 = (_OWORD *)(544LL * a1[1] + *a1 - 544LL);
    if ( v6 )
    {
      v7 = 4LL;
      do
      {
        *v6 = *a2;
        v6[1] = a2[1];
        v6[2] = a2[2];
        v6[3] = a2[3];
        v6[4] = a2[4];
        v6[5] = a2[5];
        v6[6] = a2[6];
        v6 += 8;
        v8 = a2[7];
        a2 += 8;
        *(v6 - 1) = v8;
        --v7;
      }
      while ( v7 );
      *v6 = *a2;
      v6[1] = a2[1];
    }
  }
  return result;
}
