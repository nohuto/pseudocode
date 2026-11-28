/*
 * XREFs of ??$?0_J@?$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@_J@Z @ 0x18015C714
 * Callers:
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$_Get_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@YA?AU?$pair@PEAUEnrichedAggregateReport@details@tip2@@_J@0@_J@Z @ 0x1801702F0 (--$_Get_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@YA-AU-$pair@PEAUEnrichedAg.c)
 */

_QWORD *__fastcall std::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  void *v3; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-10h]

  if ( a2 > 0x71 )
  {
    if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
      a2 = 0x7FFFFFFFFFFFFFFFLL;
    std::_Get_temporary_buffer<tip2::details::EnrichedAggregateReport>(&v5, a2);
    if ( v6 <= 0x71 )
    {
      Common::GlobalHeap::Free(v5);
      v3 = a1 + 2;
      a1[1] = 113LL;
    }
    else
    {
      v3 = v5;
      a1[1] = v6;
    }
    *a1 = v3;
  }
  else
  {
    a1[1] = a2;
    *a1 = a1 + 2;
  }
  return a1;
}
