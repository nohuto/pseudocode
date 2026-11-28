/*
 * XREFs of ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1801214F0 (--$_Med3_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x180121694 (--$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAPEAUAggregateRepor.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 *     ??$_Partition_by_pivot_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180175788 (--$_Partition_by_pivot_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pair@PEAU.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x180175A78 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::operator<(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al
  unsigned __int16 v3; // ax
  unsigned int v4; // eax
  bool result; // al

  result = 1;
  if ( *(_DWORD *)a1 >= *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
      return 0;
    v2 = *(_BYTE *)(a1 + 4);
    if ( v2 > *(_BYTE *)(a2 + 4) )
      return 0;
    if ( v2 >= *(_BYTE *)(a2 + 4) )
    {
      v3 = *(_WORD *)(a1 + 6);
      if ( v3 >= *(_WORD *)(a2 + 6) )
      {
        if ( v3 > *(_WORD *)(a2 + 6) )
          return 0;
        v4 = *(_DWORD *)(a1 + 8);
        if ( v4 >= *(_DWORD *)(a2 + 8) && (v4 > *(_DWORD *)(a2 + 8) || *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a2 + 12)) )
          return 0;
      }
    }
  }
  return result;
}
