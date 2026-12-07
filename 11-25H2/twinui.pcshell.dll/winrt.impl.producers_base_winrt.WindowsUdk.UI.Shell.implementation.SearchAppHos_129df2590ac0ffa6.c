/*
 * XREFs of ??0?$producers_base@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@V?$tuple@USearchAppHost@Shell@UI@WindowsUdk@winrt@@UISearchAppHost2@2345@UISearchAppHost3@2345@UISearchAppHost4@2345@UISearchAppHost5@2345@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$create_and_initialize@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@impl@winrt@@YAPEAUSearchAppHost@implementation@Shell@UI@WindowsUdk@1@XZ
 * Callees:
 *     ??0?$producer_convert@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@U13456@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppHost2@3456@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppHost3@3456@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppHost4@3456@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppHost5@3456@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,std::tuple<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>>::producers_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,std::tuple<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8

  winrt::impl::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,void>::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::SearchAppHost,void>(
    a1,
    a2,
    (__int64)a1);
  winrt::impl::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,void>::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,void>((_QWORD *)(v2 + 8));
  winrt::impl::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,void>::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,void>((_QWORD *)(v3 + 16));
  winrt::impl::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,void>::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,void>((_QWORD *)(v4 + 24));
  winrt::impl::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost5,void>::producer_convert<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost5,void>((_QWORD *)(v5 + 32));
  return v6;
}
