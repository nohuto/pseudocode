/*
 * XREFs of ?Clear@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHXZ @ 0x180173CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1801805D0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::Clear(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = (a1 - 16) & -(__int64)(a1 != 0);
  v4 = 0LL;
  v5 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 40));
  v2 = (-(__int64)(v1 != -40) & v1) + 48;
  if ( &v4 != (__int128 *)v2 )
  {
    *(_QWORD *)&v4 = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)&v4 + 1) = *(_QWORD *)(v2 + 8);
    *(_QWORD *)(v2 + 8) = 0LL;
    v5 = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  std::vector<winrt::hstring>::_Tidy(&v4);
  return 0LL;
}
