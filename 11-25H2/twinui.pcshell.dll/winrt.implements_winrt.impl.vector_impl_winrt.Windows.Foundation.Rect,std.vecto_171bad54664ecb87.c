/*
 * XREFs of ?find_interface@?$implements@U?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@URect@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@URect@Foundation@Windows@winrt@@@5673@U?$IIterable@URect@Foundation@Windows@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Rect,std::vector<winrt::Windows::Foundation::Rect>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Rect>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Rect>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Rect>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Rect>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Rect>> )
  {
    v3 = a2[1] + 0x2CD0C8DE08D9DA7CLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Rect>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Rect>> )
  {
    v6 = a2[1] + 0x6AC812E12994E777LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  v7 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Rect>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Rect>> )
  {
    v7 = a2[1] - 0x7855D94500750AA1LL;
  }
  if ( !v7 )
  {
    v5 = a1 + 32;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
