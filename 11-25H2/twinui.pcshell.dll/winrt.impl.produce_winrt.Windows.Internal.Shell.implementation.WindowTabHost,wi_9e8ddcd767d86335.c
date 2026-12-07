/*
 * XREFs of ?UpdateTabsForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::UpdateTabsForWindow(
        __int64 a1,
        struct winrt::Windows::System::User *a2)
{
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateTabsForWindow(
    (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)((a1 - 32) & -(__int64)(a1 != 0)),
    a2);
  return 0LL;
}
