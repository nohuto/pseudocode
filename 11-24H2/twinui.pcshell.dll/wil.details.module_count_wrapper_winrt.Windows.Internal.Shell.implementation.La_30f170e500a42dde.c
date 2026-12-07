/*
 * XREFs of ??_E?$module_count_wrapper@VLaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$module_count_wrapper@VLaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@@details@wil@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1?$module_count_wrapper@VLaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@@details@wil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler>::~module_count_wrapper<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
