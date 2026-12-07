/*
 * XREFs of ?find_interface@?$implements@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@UUri@Foundation@Windows@winrt@@@5673@U?$IIterable@UUri@Foundation@Windows@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Uri>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Uri>> )
  {
    v3 = a2[1] - 0x4EBC75DD8678B9A7LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>> )
  {
    v6 = a2[1] - 0x503E4280A57E74BFLL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  v7 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>> )
  {
    v7 = a2[1] - 0x47C4160E2AE3D8B6LL;
  }
  if ( !v7 )
  {
    v5 = a1 + 32;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
