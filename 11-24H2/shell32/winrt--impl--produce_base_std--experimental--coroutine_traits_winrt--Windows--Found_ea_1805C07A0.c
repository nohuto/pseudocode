/*
 * XREFs of winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::QueryInterface @ 0x1805C07A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x180200C40 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common @ 0x1805C2CB0 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Win_ea_1805C2CB0.c)
 */

__int64 __fastcall winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // r9d

  v4 = (a1 - 16) & -(__int64)(a1 != 0);
  v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction> )
    v5 = a2[1] - 0x7BADDFE5269D5B86LL;
  if ( !v5 )
  {
    v6 = v4 + 16;
LABEL_5:
    v7 = v6 & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64);
    goto LABEL_11;
  }
  v8 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
    v8 = a2[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v6 = v4 + 24;
    goto LABEL_5;
  }
  v7 = 0LL;
LABEL_11:
  *a3 = v7;
  if ( v7 )
    winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef(v4);
  else
    return (unsigned int)winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common(
                           v4,
                           a2,
                           a3);
  return v9;
}
