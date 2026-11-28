/*
 * XREFs of ??$_Uninitialized_move@PEAGU?$allocator@G@details_abi@tip2@@@std@@YAPEAGQEAG0PEAGAEAU?$allocator@G@details_abi@tip2@@@Z @ 0x1801297C0
 * Callers:
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180174DF8 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175B88 (--$_Reallocate@$0A@@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0 (--$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2.c)
 */

char *__fastcall std::_Uninitialized_move<unsigned short *,tip2::details_abi::allocator<unsigned short>>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(a1, a2, a3);
  return &a3[(a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFFEuLL];
}
