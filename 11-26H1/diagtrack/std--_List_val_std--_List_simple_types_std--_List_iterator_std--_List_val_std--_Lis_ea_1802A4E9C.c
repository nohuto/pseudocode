/*
 * XREFs of std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4E9C
 * Callers:
 *     std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4E9C (std--_List_val_std--_List_simple_types_std--_List_iterator_std--_List_val_std--_Lis_ea_1802A4E9C.c)
 *     ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C (-RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Merge_same__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4DEC (std--_List_val_std--_List_simple_types_std--_List_iterator_std--_List_val_std--_List_simple_type.c)
 *     std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4E9C (std--_List_val_std--_List_simple_types_std--_List_iterator_std--_List_val_std--_Lis_ea_1802A4E9C.c)
 */

__int64 __fastcall std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
        _QWORD **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return (__int64)*a1;
  if ( a2 == 1 )
    return **a1;
  v4 = a2 >> 1;
  v8 = (_QWORD *)std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
                   a1,
                   a2 >> 1);
  v5 = (_QWORD *)std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
                   &v8,
                   a2 - v4);
  *a1 = std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Merge_same__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
          *a1,
          v8,
          v5);
  return v6;
}
