/*
 * XREFs of ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x1802226CC
 * Callers:
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1800E4ED0 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEB.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180163A3C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029362C (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

winrt::hstring *__fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::Current(
        __int64 a1,
        winrt::hstring *a2,
        unsigned int a3)
{
  winrt::impl **v4; // rdx
  int v6; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  _BYTE pExceptionObject[40]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(winrt::impl ***)(a1 + 32);
  if ( v4 == *(winrt::impl ***)(a1 + 40) )
  {
    v6 = 0;
    v7 = 0LL;
    winrt::hresult_error::hresult_error(pExceptionObject, winrt::impl::error_out_of_bounds, &v6);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  winrt::hstring::hstring(a2, *v4, a3);
  return a2;
}
