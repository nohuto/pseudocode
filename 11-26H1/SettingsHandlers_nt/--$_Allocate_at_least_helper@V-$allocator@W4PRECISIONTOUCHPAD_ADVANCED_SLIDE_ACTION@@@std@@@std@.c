/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@YAPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@AEAV?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@0@AEA_K@Z @ 0x180028488
 * Callers:
 *     ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z @ 0x18002883C (--$_Construct_n@PEBKPEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z.c)
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800E1158 (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801C54A4 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800298F0 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
        __int64 a1,
        _QWORD *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<4>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
