/*
 * XREFs of ?First@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAA@XZ
 * Callers:
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??0?$producers_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@V?$tuple@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

unsigned __int64 *__fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::First(
        __int64 a1,
        unsigned __int64 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // r9
  __int64 v5; // r10

  v3 = operator new(0x30uLL);
  if ( v3 )
  {
    winrt::impl::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>(v3 + 2);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v4[1] = 1LL;
    *v4 = &winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vftable';
    v4[3] = 0LL;
    v4[4] = *(_QWORD *)(v5 + 32);
    v4[5] = *(_QWORD *)(v5 + 40);
    if ( v5 )
    {
      v4[3] = v5;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    }
    *v4 = &winrt::impl::heap_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator>::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = (unsigned __int64)(v4 + 2) & -(__int64)(v4 != 0LL);
  return a2;
}
