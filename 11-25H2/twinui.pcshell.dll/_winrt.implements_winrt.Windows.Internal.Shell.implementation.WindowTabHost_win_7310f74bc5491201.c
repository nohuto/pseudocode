/*
 * XREFs of _winrt::implements_winrt::Windows::Internal::Shell::implementation::WindowTabHost_winrt::Windows::Internal::Shell::WindowTabHost_winrt::Windows::Internal::Shell::IWindowTabHost_winrt::immersive_shell_component_IApplicationViewChangeListener_IImmersiveSettingsCacheNotification_VirtualDesktopNotificationBase_IVirtualDesktopNotification__winrt::cloaked_Windows::Internal::Shell::IWindowTabHostInternal___::get_weak_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::implements_winrt::Windows::Internal::Shell::implementation::WindowTabHost_winrt::Windows::Internal::Shell::WindowTabHost_winrt::Windows::Internal::Shell::IWindowTabHost_winrt::immersive_shell_component_IApplicationViewChangeListener_IImmersiveSettingsCacheNotification_VirtualDesktopNotificationBase_IVirtualDesktopNotification__winrt::cloaked_Windows::Internal::Shell::IWindowTabHostInternal___::get_weak_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 120));
  }
}
