/*
 * XREFs of ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?FallbackWindowActivated@GamingFallbackWindow@@AEAAX_N@Z
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CanceledFallbackTimer@GamingPosturePositionerTelemetryProvider@@SAXXZ
 */

void __fastcall GamingPosturePositioner::CancelViewFallbackTimer(GamingPosturePositioner *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v2; // rcx
  struct IUnknown v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 912);
  if ( *((_QWORD *)this + 114) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 114);
    v3.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1, &v3);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v3);
    GamingPosturePositionerTelemetryProvider::CanceledFallbackTimer(v2);
  }
}
