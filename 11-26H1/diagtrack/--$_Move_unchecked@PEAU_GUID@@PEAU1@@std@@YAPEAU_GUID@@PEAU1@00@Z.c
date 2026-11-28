/*
 * XREFs of ??$_Move_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x1801FBA8C
 * Callers:
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$3 @ 0x180366FBC (_std--vector__GUID_std--allocator__GUID___--_Insert_counted_range_std--_Tree_unchec_ea_180366FBC.c)
 *     _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_counted_range_enum_gsl::byte_const____::_1_::catch$3 @ 0x18036B1AA (_std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Insert_counted_range_ea_18036B1AA.c)
 *     _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$3 @ 0x18038340A (_std--vector_unsigned_long_std--allocator_unsigned_long___--_Insert_counted_range_std--_Tree_unc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Move_unchecked<_GUID *,_GUID *>(void *a1, __int64 a2, void *a3)
{
  return std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
           a1,
           a2,
           a3);
}
