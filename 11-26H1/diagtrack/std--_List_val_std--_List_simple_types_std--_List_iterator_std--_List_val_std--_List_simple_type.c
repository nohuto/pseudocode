/*
 * XREFs of std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Merge_same__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4DEC
 * Callers:
 *     std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4E9C (std--_List_val_std--_List_simple_types_std--_List_iterator_std--_List_val_std--_Lis_ea_1802A4E9C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Merge_same__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // r10
  unsigned __int64 v5; // rcx
  _QWORD *v6; // r11
  _QWORD *v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax

  v4 = a2;
  v5 = *(_QWORD *)(a2[2] + 40LL);
  if ( v5 >= *(_QWORD *)(a1[2] + 40LL) )
  {
    v6 = a1;
    while ( 1 )
    {
      a1 = (_QWORD *)*a1;
      if ( a1 == a2 )
        break;
      if ( v5 < *(_QWORD *)(a1[2] + 40LL) )
        goto LABEL_6;
    }
  }
  else
  {
    v6 = a2;
LABEL_6:
    v7 = v4;
    do
      v4 = (_QWORD *)*v4;
    while ( v4 != a3 && *(_QWORD *)(v4[2] + 40LL) < *(_QWORD *)(a1[2] + 40LL) );
    v8 = (_QWORD *)v7[1];
    *v8 = v4;
    v9 = (_QWORD *)v4[1];
    *v9 = a1;
    v10 = (_QWORD *)a1[1];
    *v10 = v7;
    a1[1] = v9;
    v4[1] = v8;
    v7[1] = v10;
    if ( v4 != a3 )
    {
      while ( 1 )
      {
        a1 = (_QWORD *)*a1;
        if ( a1 == v4 )
          break;
        if ( *(_QWORD *)(v4[2] + 40LL) < *(_QWORD *)(a1[2] + 40LL) )
          goto LABEL_6;
      }
    }
  }
  return v6;
}
