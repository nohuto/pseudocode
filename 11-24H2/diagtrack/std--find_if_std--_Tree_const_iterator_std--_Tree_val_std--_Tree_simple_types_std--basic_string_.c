/*
 * XREFs of std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___ @ 0x1800FD880
 * Callers:
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800FD6C0 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     _Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1800FD8E8 (_Microsoft--Diagnostics--AriaTenant--IsSubtenantRegistered_--_2_--_lambda_1_--operator()_std--ba.c)
 */

_QWORD *std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 i; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  v7 = a2;
  for ( i = a2;
        i != a3
     && !(unsigned __int8)Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
                            va,
                            i + 32);
        i = v7 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v7);
  }
  *a1 = i;
  return a1;
}
