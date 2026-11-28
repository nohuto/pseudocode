/*
 * XREFs of winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_ @ 0x1805CD7A4
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x1801FFAB0 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common @ 0x1805D9530 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Win_ea_1805D9530.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(
        __int64 *a1,
        __int64 *a2)
{
  int v2; // edi
  __int64 v5; // rax
  int v7; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v10 = (__int64)a1;
  if ( a2 )
  {
    v5 = *a2;
    v8 = 0;
    v9 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(a2, &winrt::impl::guid_v<IInspectable>);
    if ( v10 )
      winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)a2);
    else
      v2 = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common(
             a2,
             &winrt::impl::guid_v<IInspectable>,
             &v10);
    winrt::check_hresult(&v7, v2, (__int64)&v8);
    *a1 = v10;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
