/*
 * XREFs of ??0?$producer_convert@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@UIEdgeUiTouchInvocation@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IObservableVector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0?$producers_base@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UDashboardManager@Shell@Internal@Windows@winrt@@UIImmersiveWindowMessageNotification@@UIEdgeUiTouchInvocation@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@Uimmersive_shell_component@winrt@@V?$tuple@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@VTouchEdgeGestureManager@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$SimpleKeyValuePair@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U23456@$00@Internal@Collections@Foundation@Windows@@QEAA@Upermission@01234@@Z
 * Callees:
 *     ??0?$producer@Uimmersive_shell_component@winrt@@UIImmersiveShellComponent@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DashboardManager,IEdgeUiTouchInvocation,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DashboardManager,IEdgeUiTouchInvocation,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<winrt::immersive_shell_component,IImmersiveShellComponent,void>::producer<winrt::immersive_shell_component,IImmersiveShellComponent,void>(a1);
  result = v1;
  *v1 = &TwinUI::Cortana::ISearchAppDesktopNotifications::`vftable';
  return result;
}
