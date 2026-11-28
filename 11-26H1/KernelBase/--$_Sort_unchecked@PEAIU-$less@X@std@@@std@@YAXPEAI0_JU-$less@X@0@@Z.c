/*
 * XREFs of ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x18010B7C0 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIQEAI0U?$less@X@0@@Z @ 0x180129800 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIQEAI0U-$less@X@0@@Z.c)
 *     ??$_Make_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x18017557C (--$_Make_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x180175DB0 (--$_Sort_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<unsigned int *,std::less<void>>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  void *Src; // [rsp+28h] [rbp-30h]

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    if ( (a2 - (__int64)a1) >> 2 <= 32 )
      return std::_Insertion_sort_unchecked<unsigned int *,std::less<void>>(a1);
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(&v12, a1, a2, a4);
    LOBYTE(v9) = v4;
    v5 = (v5 >> 2) + (v5 >> 1);
    if ( (v12 - (__int64)a1) >> 2 < (a2 - (__int64)Src) >> 2 )
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(a1, v12, v5, v9);
      a1 = Src;
    }
    else
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(Src, a2, v5, v9);
      a2 = v12;
    }
  }
  LOBYTE(a3) = v4;
  std::_Make_heap_unchecked<unsigned int *,std::less<void>>(a1, a2, a3);
  LOBYTE(v10) = v4;
  return std::_Sort_heap_unchecked<unsigned int *,std::less<void>>(v11, a2, v10);
}
