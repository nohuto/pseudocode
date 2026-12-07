/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@YAPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@AEAV?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@0@AEA_K@Z
 * Callers:
 *     ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(
        __int64 a1,
        unsigned __int64 *a2)
{
  __int64 size_of; // rax

  size_of = std::_Get_size_of_n<4>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
