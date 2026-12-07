/*
 * XREFs of ??0?$producer_convert@VVirtualDestopSwitcherViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producers_base@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UDashboardActivator@Shell@Internal@Windows@winrt@@UIClassFactory@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@Uimmersive_shell_component@winrt@@V?$tuple@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@V?$tuple@UIThemeCoordinator@Themes@UI@Internal@Windows@winrt@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@VGamingPosturePositioner@@V?$tuple@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@VSnapWindowProvider@SnapLauncher@@V?$tuple@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@VTouchGestureComponent@@V?$tuple@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$producers_base@VVirtualDestopSwitcherViewChangeNotificationProxy@@V?$tuple@UIMultitaskingViewVisibilityNotification@@@std@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$producer@UDashboardActivator@implementation@Shell@Internal@Windows@winrt@@UIClassFactory@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<winrt::Windows::Internal::Shell::implementation::DashboardActivator,IClassFactory,void>::producer<winrt::Windows::Internal::Shell::implementation::DashboardActivator,IClassFactory,void>(a1);
  result = v1;
  *v1 = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::DashboardActivator,std::tuple<winrt::Windows::Internal::Shell::DashboardActivator,IClassFactory>>::`vftable';
  return result;
}
