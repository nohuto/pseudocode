/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18022C8B0
 * Callers:
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::_Construct_n_bond::FieldDef___const_&_bond::FieldDef___const_&__::_1_::dtor$1 @ 0x1803BCA09 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--_Construct_n_bond--Fi_ea_1803BCA09.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::FieldDef>>::~_Uninitialized_backout_al<std::allocator<bond::FieldDef>>(
        bond::FieldDef **a1)
{
  std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
}
