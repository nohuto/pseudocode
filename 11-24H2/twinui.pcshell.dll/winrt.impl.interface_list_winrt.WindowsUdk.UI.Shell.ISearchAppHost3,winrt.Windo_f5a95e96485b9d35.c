/*
 * XREFs of ??$find@U?$find_iid_traits@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UISearchAppHost3@Shell@UI@WindowsUdk@winrt@@UISearchAppHost4@2345@UISearchAppHost5@2345@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@UISearchAppHost2@3456@UISearchAppHost3@3456@UISearchAppHost4@3456@UISearchAppHost5@3456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>::find<winrt::impl::find_iid_traits<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost>>(
        __int64 *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost3>;
  if ( *v1 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost3> )
  {
    v3 = v1[1] + 0xF5AD551DD561344LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 32;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost4>;
  if ( *v1 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost4> )
  {
    v7 = v1[1] - 0x4A236E019E7CDA95LL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 40;
    return v6 & -(__int64)(v5 != 0);
  }
  v8 = *v1 - winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost5>;
  if ( *v1 == winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISearchAppHost5> )
  {
    v8 = v1[1] + 0x6221285A2CB43E65LL;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 48;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
