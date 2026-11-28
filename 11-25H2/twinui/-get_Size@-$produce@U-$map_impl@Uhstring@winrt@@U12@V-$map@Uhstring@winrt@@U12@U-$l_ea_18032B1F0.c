/*
 * XREFs of ?get_Size@?$produce@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAI@Z @ 0x18032B1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::map_impl<winrt::hstring,winrt::hstring,std::map<winrt::hstring,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>>::get_Size(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rcx

  v2 = (a1 - 24) & -(__int64)(a1 != 0);
  *a2 = *(_DWORD *)((v2 & -(__int64)(v2 != -40)) + 0x38);
  return 0LL;
}
