/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@Z @ 0x180175F24
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 * Callees:
 *     ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0 (--$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2.c)
 */

char *__fastcall std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(a1, a2, a3);
  return &a3[20 * ((a2 - (__int64)a1) / 20)];
}
