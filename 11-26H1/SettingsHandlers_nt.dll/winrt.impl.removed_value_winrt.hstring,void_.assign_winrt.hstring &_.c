/*
 * XREFs of ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z
 * Callers:
 *     ?RemoveAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXI@Z
 *     ?RemoveAtEnd@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXXZ
 *     ?SetAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z
 * Callees:
 *     ??$_Construct@Uhstring@winrt@@@?$_Optional_construct_base@Uhstring@winrt@@@std@@QEAAAEAUhstring@winrt@@$$QEAU23@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

__int64 __fastcall winrt::impl::removed_value<winrt::hstring,void>::assign<winrt::hstring &>(__int64 a1, __int64 *a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
    *(_BYTE *)(a1 + 8) = 0;
  }
  return std::_Optional_construct_base<winrt::hstring>::_Construct<winrt::hstring>((_QWORD *)a1, a2);
}
