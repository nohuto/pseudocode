/*
 * XREFs of ?query_interface_common@?$root_implements@U?$scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$produce_base@U?$scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@U?$IIterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>::query_interface_common(
        volatile signed __int32 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  __int64 (*v5)(void); // rax
  __int64 v7; // rax
  __int64 (**v8)(void); // r9

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
  {
    v3 = a2[1] - 0x46000000000000C0LL;
  }
  if ( !v3 )
  {
    v5 = *(__int64 (**)(void))(*(_QWORD *)a1 + 24LL);
LABEL_5:
    *a3 = v5();
    _InterlockedIncrement(a1 + 2);
    return 0LL;
  }
  v7 = *a2 - winrt::impl::guid_v<IInspectable>;
  v8 = *(__int64 (***)(void))a1;
  if ( *a2 == winrt::impl::guid_v<IInspectable> )
  {
    v7 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v7 )
  {
    v5 = v8[7];
    goto LABEL_5;
  }
  return (*v8)();
}
