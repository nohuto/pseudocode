/*
 * XREFs of ?find_interface@?$implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@UISearchAppHost2@3456@UISearchAppHost3@3456@UISearchAppHost4@3456@UISearchAppHost5@3456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UISearchAppHost3@Shell@UI@WindowsUdk@winrt@@UISearchAppHost4@2345@UISearchAppHost5@2345@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost>;
  v2 = *a2 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost>;
  v8[0] = a1;
  v8[1] = (__int64)a2;
  if ( v2 )
  {
    v3 = a2[1] - 0x78C31502010C9B4LL;
  }
  if ( v3 )
  {
    v6 = *a2 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost2>;
    if ( *a2 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost2> )
    {
      v6 = a2[1] + 0x1BE78B5C0AE85B71LL;
    }
    if ( v6 )
    {
      return winrt::impl::interface_list<winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>::find<winrt::impl::find_iid_traits<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost>>(v8);
    }
    v4 = a1 + 24;
  }
  else
  {
    v4 = a1 + 16;
  }
  return v4 & -(__int64)(a1 != 0);
}
