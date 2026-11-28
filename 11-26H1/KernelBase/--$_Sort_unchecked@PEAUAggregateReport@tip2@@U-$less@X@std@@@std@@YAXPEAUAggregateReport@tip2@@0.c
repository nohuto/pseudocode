/*
 * XREFs of ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x180121694 (--$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAPEAUAggregateRepor.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801217B0 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801755DC (--$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x180175E20 (--$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 */

__int64 __fastcall std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  void *v12; // [rsp+28h] [rbp-30h]

  v4 = a4;
  v5 = a3;
  while ( a2 - (__int64)a1 >= 792 )
  {
    if ( v5 <= 0 )
    {
      LOBYTE(a3) = v4;
      std::_Make_heap_unchecked<tip2::AggregateReport *,std::less<void>>(a1, a2, a3);
      LOBYTE(v9) = v4;
      return std::_Sort_heap_unchecked<tip2::AggregateReport *,std::less<void>>(a1, a2, v9);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<tip2::AggregateReport *,std::less<void>>(&v11, a1, a2, a4);
    LOBYTE(v8) = v4;
    v5 = (v5 >> 2) + (v5 >> 1);
    if ( (__int64)(0xAAAAAAAAAAAAAAABuLL * ((v11 - (__int64)a1) >> 3)) >= (__int64)(0xAAAAAAAAAAAAAAABuLL
                                                                                  * ((a2 - (__int64)v12) >> 3)) )
    {
      std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(v12, a2, v5, v8);
      a2 = v11;
    }
    else
    {
      std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(a1, v11, v5, v8);
      a1 = v12;
    }
  }
  return std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(a1);
}
