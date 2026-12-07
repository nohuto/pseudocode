/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_n_InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<InputDialMenuItem>>::~_Uninitialized_backout_al<std::allocator<InputDialMenuItem>>(
        InputDialMenuItem **a1)
{
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(*a1, a1[1]);
}
