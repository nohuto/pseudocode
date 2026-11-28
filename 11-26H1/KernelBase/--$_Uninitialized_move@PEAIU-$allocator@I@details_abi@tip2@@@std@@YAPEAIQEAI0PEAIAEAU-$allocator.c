/*
 * XREFs of ??$_Uninitialized_move@PEAIU?$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU?$allocator@I@details_abi@tip2@@@Z @ 0x1801296D0
 * Callers:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180175C34 (--$_Reallocate@$0A@@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0 (--$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2.c)
 */

char *__fastcall std::_Uninitialized_move<unsigned int *,tip2::details_abi::allocator<unsigned int>>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(a1, a2, a3);
  return &a3[(a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFFCuLL];
}
