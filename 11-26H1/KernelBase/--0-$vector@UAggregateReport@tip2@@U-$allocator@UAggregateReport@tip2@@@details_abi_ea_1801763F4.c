/*
 * XREFs of ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1801763F4
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180129FD4 (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 * Callees:
 *     ??$_Construct_n@$$V@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x180174C7C (--$_Construct_n@$$V@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details.c)
 */

_QWORD *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Construct_n<>(
    (__int64)a1,
    a2);
  return a1;
}
