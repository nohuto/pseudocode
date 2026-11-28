/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1804ECE9C
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x1804EE5F0 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@im.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180163A3C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18029CA14 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 */

void **__fastcall winrt::hstring::operator=(void **a1, winrt::impl *a2, unsigned int a3)
{
  winrt::hstring *v4; // rax
  void *v5; // rdx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = winrt::hstring::hstring((winrt::hstring *)&v7, a2, a3);
  if ( a1 != (void **)v4 )
  {
    v5 = *(void **)v4;
    *(_QWORD *)v4 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v5);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  return a1;
}
