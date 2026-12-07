/*
 * XREFs of ?SetEventHookForWindowAsync@?$produce@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@UIWindowsTracker@3456@@impl@winrt@@UEAAHUstruct_Windows_UI_WindowId@23@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?SetEventHookForWindowAsync@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@56@UWindowId@UI@56@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::Internal::Shell::IWindowsTracker>::SetEventHookForWindowAsync(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3)
{
  winrt::impl::implements_delegate_base **v4; // rax
  winrt::impl::implements_delegate_base *v5; // rcx
  winrt::impl::implements_delegate_base *v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = winrt::Windows::Internal::Shell::implementation::WindowsTracker::SetEventHookForWindowAsync(
         (a1 - 16) & -(__int64)(a1 != 0),
         &v7,
         a2);
  v5 = *v4;
  *v4 = 0LL;
  *a3 = v5;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  return 0LL;
}
