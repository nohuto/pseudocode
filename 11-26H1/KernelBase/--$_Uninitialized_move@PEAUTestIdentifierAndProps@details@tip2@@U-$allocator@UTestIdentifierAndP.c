/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@Z @ 0x180175F80
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1801753D0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 * Callees:
 *     ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0 (--$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2.c)
 */

char *__fastcall std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(a1, a2, a3);
  return &a3[56 * ((a2 - (__int64)a1) / 56)];
}
