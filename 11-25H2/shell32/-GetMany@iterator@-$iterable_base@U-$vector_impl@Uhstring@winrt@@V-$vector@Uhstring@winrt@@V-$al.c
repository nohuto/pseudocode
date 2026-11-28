/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x18050BD00
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x18050BB60 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@w.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1804F9A70 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // edi
  winrt::impl **v4; // rsi
  void **v5; // rbx
  void **v6; // rbx
  unsigned int v7; // ebp
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 8);
  v4 = *(winrt::impl ***)(a1 + 40);
  if ( v2 >= (unsigned int)((__int64)(*(_QWORD *)(a1 + 48) - (_QWORD)v4) >> 3) )
    v2 = (__int64)(*(_QWORD *)(a1 + 48) - (_QWORD)v4) >> 3;
  if ( v2 )
  {
    v5 = *(void ***)a2;
    winrt::hstring::operator=(*(void ***)a2, *(winrt::impl ***)(a1 + 40));
    v6 = v5 + 1;
    v7 = v2 - 1;
    if ( v2 != 1 )
    {
      do
      {
        winrt::hstring::operator=(v6++, ++v4);
        --v7;
      }
      while ( v7 );
    }
  }
  result = v2;
  *(_QWORD *)(a1 + 40) += 8LL * v2;
  return result;
}
