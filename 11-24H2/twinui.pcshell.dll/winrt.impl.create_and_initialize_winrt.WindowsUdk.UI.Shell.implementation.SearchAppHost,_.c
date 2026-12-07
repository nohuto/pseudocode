/*
 * XREFs of ??$create_and_initialize@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@impl@winrt@@YAPEAUSearchAppHost@implementation@Shell@UI@WindowsUdk@1@XZ
 * Callers:
 *     ??$make@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??0?$producers_base@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@V?$tuple@USearchAppHost@Shell@UI@WindowsUdk@winrt@@UISearchAppHost2@2345@UISearchAppHost3@2345@UISearchAppHost4@2345@UISearchAppHost5@2345@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

_QWORD *winrt::impl::create_and_initialize<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,>()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdx

  v0 = operator new(184LL);
  memset_0(v0, 0, 0xB8uLL);
  winrt::impl::producers_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,std::tuple<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>>::producers_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,std::tuple<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::WindowsUdk::UI::Shell::ISearchAppHost2,winrt::WindowsUdk::UI::Shell::ISearchAppHost3,winrt::WindowsUdk::UI::Shell::ISearchAppHost4,winrt::WindowsUdk::UI::Shell::ISearchAppHost5>>(
    v0 + 2,
    v1);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v0[1] = 1LL;
  v0[7] = 0LL;
  v0[8] = 0LL;
  v0[9] = 0LL;
  v0[10] = 0LL;
  v0[11] = 0LL;
  v0[12] = 0LL;
  v0[13] = 0LL;
  v0[14] = 0LL;
  v0[15] = 0LL;
  v0[16] = 0LL;
  v0[17] = 0LL;
  v0[18] = 0LL;
  v0[19] = 0LL;
  v0[20] = 0LL;
  v0[21] = 0LL;
  v0[22] = 0LL;
  *v0 = &winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost>::`vftable';
  return v0;
}
