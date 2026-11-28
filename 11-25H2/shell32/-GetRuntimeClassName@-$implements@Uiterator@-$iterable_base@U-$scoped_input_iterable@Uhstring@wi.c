/*
 * XREFs of ?GetRuntimeClassName@?$implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@winrt@@EEBA?AUhstring@2@XZ @ 0x1804FBAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x1804FED4C (-get@-$runtime_class_name@U-$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@.c)
 */

__int64 __fastcall winrt::implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::GetRuntimeClassName(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::runtime_class_name<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>,void>::get(a2);
  return a2;
}
