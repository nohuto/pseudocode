/*
 * XREFs of ??$_Uninitialized_move@PEAUAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0PEAU12@AEAU?$allocator@UAggregateReport@tip2@@@details_abi@2@@Z @ 0x180175EC8
 * Callers:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 * Callees:
 *     ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0 (--$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2.c)
 */

char *__fastcall std::_Uninitialized_move<tip2::AggregateReport *,tip2::details_abi::allocator<tip2::AggregateReport>>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(a1, a2, a3);
  return &a3[24 * ((a2 - (__int64)a1) / 24)];
}
