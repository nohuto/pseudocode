/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18005A31C
 * Callers:
 *     _std::_Uninitialized_value_construct_n_std::allocator_bond::StructDef____::_1_::dtor$0 @ 0x180279789 (_std--_Uninitialized_value_construct_n_std--allocator_bond--StructDef____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::StructDef>>::~_Uninitialized_backout_al<std::allocator<bond::StructDef>>(
        bond::StructDef **a1)
{
  std::_Destroy_range<std::allocator<bond::StructDef>>(*a1, a1[1]);
}
