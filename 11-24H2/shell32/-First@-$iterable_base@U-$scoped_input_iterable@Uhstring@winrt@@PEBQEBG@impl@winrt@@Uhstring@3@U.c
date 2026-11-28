/*
 * XREFs of ?First@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAA@XZ @ 0x18021531C
 * Callers:
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1801CC9A0 (-First@-$produce@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U-$IIterable@Uhstr.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0?$producers_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@V?$tuple@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ @ 0x18019641C (--0-$producers_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@i.c)
 */

unsigned __int64 *__fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::First(
        __int64 a1,
        unsigned __int64 *a2)
{
  _QWORD *v3; // r9
  __int64 v4; // r10

  if ( operator new(0x30uLL) )
  {
    winrt::impl::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>();
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v3[1] = 1LL;
    *v3 = &winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vftable';
    v3[3] = 0LL;
    v3[4] = *(_QWORD *)(v4 + 32);
    v3[5] = *(_QWORD *)(v4 + 40);
    if ( v4 )
    {
      v3[3] = v4;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    }
    *v3 = &winrt::impl::heap_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *a2 = (unsigned __int64)(v3 + 2) & -(__int64)(v3 != 0LL);
  return a2;
}
