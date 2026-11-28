/*
 * XREFs of ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1801203E8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F730 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$_Inplace_merge_buffer_left@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170424 (--$_Inplace_merge_buffer_left@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAX.c)
 *     ??$_Inplace_merge_buffer_right@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170558 (--$_Inplace_merge_buffer_right@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YA.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x1801706BC (--$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAPEAUAggregateRepor.c)
 *     ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1801708C4 (--$_Med3_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x18017097C (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x180170CB0 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 *     ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x180171514 (--$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ??$upper_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@0AEBU123@U?$less@X@0@@Z @ 0x180171BC8 (--$upper_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173398 (-MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV-$vector_nothrow.c)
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
    v2 = *(_BYTE *)(a2 + 4);
    if ( *(_BYTE *)(a1 + 4) > v2 )
      return 0;
    if ( *(_BYTE *)(a1 + 4) >= v2 )
    {
      v3 = *(_WORD *)(a2 + 6);
      if ( *(_WORD *)(a1 + 6) >= v3 )
      {
        if ( *(_WORD *)(a1 + 6) > v3 )
          return 0;
        v4 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a1 + 8) >= v4 && (*(_DWORD *)(a1 + 8) > v4 || *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a2 + 12)) )
          return 0;
      }
    }
  }
  return result;
}
