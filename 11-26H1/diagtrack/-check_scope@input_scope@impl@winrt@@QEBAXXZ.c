/*
 * XREFs of ?check_scope@input_scope@impl@winrt@@QEBAXXZ @ 0x1802D8F24
 * Callers:
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1802D7040 (-First@-$produce@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_Vector_v.c)
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x1802D71D0 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector.c)
 *     ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1802D7450 (-MoveNext@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vecto.c)
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1802D9010 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Ve.c)
 *     ?get_HasCurrent@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1802D9080 (-get_HasCurrent@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180231D90 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802D5F20 (--0hresult_illegal_method_call@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall winrt::impl::input_scope::check_scope(winrt::impl::input_scope *this)
{
  const struct winrt::impl::slim_source_location *v1; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( *(_BYTE *)this )
  {
    v1 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v3);
    winrt::hresult_illegal_method_call::hresult_illegal_method_call(
      (winrt::hresult_illegal_method_call *)pExceptionObject,
      v1);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
}
