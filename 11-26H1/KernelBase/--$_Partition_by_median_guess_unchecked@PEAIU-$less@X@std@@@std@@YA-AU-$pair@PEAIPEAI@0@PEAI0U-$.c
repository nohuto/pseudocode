/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x18010B7C0
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI00U?$less@X@0@@Z @ 0x180129DE4 (--$_Med3_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI00U-$less@X@0@@Z.c)
 *     ??$_Partition_by_pivot_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI00U?$less@X@0@@Z @ 0x180175658 (--$_Partition_by_pivot_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI00U-$less@X.c)
 */

__int64 __fastcall std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // rbp
  __int64 v5; // r10
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8

  v3 = a3 - 4;
  v4 = (a3 - a2) >> 3;
  v5 = (a3 - 4 - a2) >> 2;
  v9 = a2;
  v10 = a2 + 4 * v4;
  if ( v5 <= 40 )
  {
    v18 = a3 - 4;
  }
  else
  {
    v11 = (v5 + 1) >> 3;
    v12 = 8 * v11;
    v13 = 4 * v11 + a2;
    std::_Med3_unchecked<unsigned int *,std::less<void>>(a2, v13, 8 * v11 + a2);
    std::_Med3_unchecked<unsigned int *,std::less<void>>(v10 - v15, v10, a2 + 4 * (v14 + v4));
    std::_Med3_unchecked<unsigned int *,std::less<void>>(v3 - v12, v3 - v16, v3);
    v18 = v17;
    v9 = v13;
  }
  std::_Med3_unchecked<unsigned int *,std::less<void>>(v9, v10, v18);
  std::_Partition_by_pivot_unchecked<unsigned int *,std::less<void>>(a1, a2, v10, a3);
  return a1;
}
