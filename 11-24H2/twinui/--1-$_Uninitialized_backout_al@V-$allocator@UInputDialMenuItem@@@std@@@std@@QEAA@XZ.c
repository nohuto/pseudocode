/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180110008
 * Callers:
 *     _std::_Uninitialized_copy_n_InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::dtor$0 @ 0x1803BD74D (_std--_Uninitialized_copy_n_InputDialMenuItem___std--allocator_InputDialMenuItem____--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<InputDialMenuItem>>::~_Uninitialized_backout_al<std::allocator<InputDialMenuItem>>(
        InputDialMenuItem **a1)
{
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(*a1, a1[1]);
}
