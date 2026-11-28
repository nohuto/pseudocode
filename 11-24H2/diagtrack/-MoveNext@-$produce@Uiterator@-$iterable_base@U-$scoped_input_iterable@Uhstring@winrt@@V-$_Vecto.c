/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1802A41B0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_scope@input_scope@impl@winrt@@QEBAXXZ @ 0x1802A6808 (-check_scope@input_scope@impl@winrt@@QEBAXXZ.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::MoveNext(
        __int64 a1,
        char *a2)
{
  __int64 v4; // rcx
  char v5; // bl
  winrt::impl::input_scope *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 result; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1 + 8;
  v5 = 0;
  if ( !a1 )
    v4 = 24LL;
  v6 = (winrt::impl::input_scope *)(*(_QWORD *)v4 + 24LL);
  try
  {
    winrt::impl::input_scope::check_scope(v6);
    v7 = a1 + 16;
    if ( !a1 )
      v7 = 32LL;
    v8 = *(_QWORD *)v7;
    v9 = a1 + 24;
    if ( !a1 )
      v9 = 40LL;
    v10 = *(_QWORD *)v9;
    if ( v8 != *(_QWORD *)v9 )
    {
      *(_QWORD *)v7 = v8 + 8;
      if ( v8 + 8 != v10 )
        v5 = 1;
    }
    *a2 = v5;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v12);
  }
  return result;
}
