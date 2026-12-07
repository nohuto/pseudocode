/*
 * XREFs of ??0?$producer@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@UIDashboardActivator@3456@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer_convert@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@U13456@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce@VLaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producer<winrt::Windows::Internal::Shell::implementation::DashboardActivator,winrt::Windows::Internal::Shell::IDashboardActivator,void>::producer<winrt::Windows::Internal::Shell::implementation::DashboardActivator,winrt::Windows::Internal::Shell::IDashboardActivator,void>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler,winrt::Windows::Foundation::IInspectable>::produce<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler,winrt::Windows::Foundation::IInspectable>(a1);
  return v1;
}
