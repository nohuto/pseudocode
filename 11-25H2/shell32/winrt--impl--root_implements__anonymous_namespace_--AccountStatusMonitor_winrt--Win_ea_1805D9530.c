/*
 * XREFs of winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common @ 0x1805D9530
 * Callers:
 *     winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_ @ 0x1805CD7A4 (winrt--impl--as_winrt--Windows--Foundation--IInspectable__anonymous_namespace_--AccountStatusMon.c)
 *     winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::QueryInterface @ 0x1805D7020 (winrt--impl--produce_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805D7020.c)
 *     winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_void_::QueryInterface @ 0x1805D70C0 (winrt--impl--produce_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805D70C0.c)
 *     winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::QueryInterface @ 0x1805D7160 (winrt--impl--produce_base__anonymous_namespace_--AccountStatusMonitor_winrt--Window_ea_1805D7160.c)
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x1801FFAB0 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x1801FFBF8 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::make_weak_ref @ 0x1805D93E0 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Win_ea_1805D93E0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common(
        volatile signed __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 (*v6)(void); // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 weak_ref; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  bool v13; // zf
  __int64 (**v14)(void); // rax
  __int64 v15; // rax

  v4 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( !v4 )
    goto LABEL_4;
  v8 = *a2 - winrt::impl::guid_v<IInspectable>;
  if ( *a2 == winrt::impl::guid_v<IInspectable> )
    v8 = a2[1] + 0x6FE1EF9A5528A564LL;
  if ( !v8 )
  {
    v6 = *(__int64 (**)(void))(*a1 + 56);
    goto LABEL_5;
  }
  v9 = *a2 - winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>;
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IWeakReferenceSource> )
    v9 = a2[1] - 0x46000000000000C0LL;
  if ( v9 )
  {
    v11 = *a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
      v11 = a2[1] + 0x6FA470359B110040LL;
    if ( !v11 )
    {
LABEL_4:
      v6 = *(__int64 (**)(void))(*a1 + 24);
LABEL_5:
      *a3 = v6();
      winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)a1);
      return 0LL;
    }
    v12 = *a2 - winrt::impl::guid_v<winrt::impl::IMarshal>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> )
      v12 = a2[1] - 0x46000000000000C0LL;
    v13 = v12 == 0;
    v14 = (__int64 (**)(void))*a1;
    if ( v13 )
    {
      v15 = v14[3]();
      return winrt::impl::make_marshaler(v15, a3);
    }
    else
    {
      return (*v14)();
    }
  }
  else
  {
    weak_ref = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::make_weak_ref(a1);
    *a3 = weak_ref;
    return weak_ref == 0 ? 0x8007000E : 0;
  }
}
