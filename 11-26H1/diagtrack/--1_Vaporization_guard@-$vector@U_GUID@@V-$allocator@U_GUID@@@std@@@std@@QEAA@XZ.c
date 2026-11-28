/*
 * XREFs of ??1_Vaporization_guard@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18023D4C8
 * Callers:
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_counted_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::dtor$2 @ 0x180366FAA (_std--vector__GUID_std--allocator__GUID___--_Insert_counted_range_std--_Tree_unchecked_const_ite.c)
 *     _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_counted_range_enum_gsl::byte_const____::_1_::dtor$2 @ 0x18036B198 (_std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Insert_counted_range_enum_gsl--by.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<_GUID>::_Vaporization_guard::~_Vaporization_guard(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = a1[1];
    *(_QWORD *)(*a1 + 8LL) = result;
  }
  return result;
}
