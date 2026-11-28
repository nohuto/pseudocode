/*
 * XREFs of ??$make@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@PEAU?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@3@@winrt@@YA?A_P$$QEAPEAU?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@0@@Z @ 0x1802D5BE4
 * Callers:
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1802D7040 (-First@-$produce@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_Vector_v.c)
 * Callees:
 *     ??0?$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z @ 0x180198C24 (--0-$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0?$producers_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@V?$tuple@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ @ 0x1802D5E54 (--0-$producers_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vecto.c)
 */

_QWORD *__fastcall winrt::make<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>> *>(
        _QWORD *a1,
        _QWORD *a2)
{
  char *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  _QWORD *v8; // r9
  __int64 v9; // r10
  _QWORD *result; // rax

  v4 = (char *)operator new(0x30uLL);
  winrt::impl::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>(
    v4 + 16,
    v5,
    *a2,
    v4);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<BitTimePair64>::atomic<BitTimePair64>((_QWORD *)(v6 + 8), 1LL);
  *v8 = &winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vftable';
  v8[3] = 0LL;
  v8[4] = *(_QWORD *)(v7 + 32);
  v8[5] = *(_QWORD *)(v7 + 40);
  if ( v7 )
  {
    v8[3] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  }
  *v8 = &winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vftable';
  result = a1;
  *a1 = v9;
  return result;
}
