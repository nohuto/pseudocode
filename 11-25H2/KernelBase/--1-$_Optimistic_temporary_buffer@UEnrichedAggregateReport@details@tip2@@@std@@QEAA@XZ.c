/*
 * XREFs of ??1?$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@XZ @ 0x180171F44
 * Callers:
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall std::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>::~_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) > 0x71uLL )
    Common::GlobalHeap::Free(*(void **)a1);
}
