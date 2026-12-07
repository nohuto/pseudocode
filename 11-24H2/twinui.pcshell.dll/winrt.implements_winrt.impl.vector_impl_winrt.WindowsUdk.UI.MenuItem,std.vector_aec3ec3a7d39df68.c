/*
 * XREFs of ?find_interface@?$implements@U?$vector_impl@UMenuItem@UI@WindowsUdk@winrt@@V?$vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@5673@U?$IIterable@UMenuItem@UI@WindowsUdk@winrt@@@5673@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::impl::vector_impl<winrt::WindowsUdk::UI::MenuItem,std::vector<winrt::WindowsUdk::UI::MenuItem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::WindowsUdk::UI::MenuItem>,winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>,winrt::Windows::Foundation::Collections::IIterable<winrt::WindowsUdk::UI::MenuItem>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::WindowsUdk::UI::MenuItem>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVector<winrt::WindowsUdk::UI::MenuItem>> )
  {
    v3 = a2[1] + 0x6A7377A5DBAAC978LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 16;
    return v5 & -(__int64)(a1 != 0);
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>> )
  {
    v6 = a2[1] + 0x3E2B65EFCB668458LL;
  }
  if ( !v6 )
  {
    v5 = a1 + 24;
    return v5 & -(__int64)(a1 != 0);
  }
  v7 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::WindowsUdk::UI::MenuItem>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IIterable<winrt::WindowsUdk::UI::MenuItem>> )
  {
    v7 = a2[1] + 0x53028EE1BC0DC854LL;
  }
  if ( !v7 )
  {
    v5 = a1 + 32;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
