/*
 * XREFs of ?find_interface@?$implements@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@3@U?$IMapView@IUhstring@winrt@@@5673@U?$IIterable@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::impl::map_impl<unsigned int,winrt::hstring,std::map<unsigned int,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,winrt::Windows::Foundation::Collections::IMapView<unsigned int,winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>> )
  {
    v3 = a2[1] - 0x4B0042FB6CDC4784LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMapView<unsigned int,winrt::hstring>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMapView<unsigned int,winrt::hstring>> )
  {
    v6 = a2[1] - 0x4CB3C731F92EF3B1LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  v7 = *a2
     - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>> )
  {
    v7 = a2[1] + 0x343D604A8B96D06DLL;
  }
  if ( !v7 )
  {
    v5 = a1 + 32;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
