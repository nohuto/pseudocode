/*
 * XREFs of ?EndWindowDrag@WindowDragInputProvider@@QEAAXXZ
 * Callers:
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?EndWindowDrag@WindowDragInputProviderTelemetry@@SAXXZ
 */

void __fastcall WindowDragInputProvider::EndWindowDrag(WindowDragInputProvider *this)
{
  struct IUnknown v2; // [rsp+30h] [rbp+8h] BYREF

  WindowDragInputProviderTelemetry::EndWindowDrag();
  v2.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 5, &v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v2);
  v2.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 7, &v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v2);
}
