/*
 * XREFs of ??0?$producers_base@VTouchGestureComponent@@V?$tuple@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0TouchGestureComponent@@QEAA@XZ
 * Callees:
 *     ??0?$producer_convert@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UIWindowSnappingEvents@@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@VVirtualDestopSwitcherViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>(
    a1,
    a2,
    a1);
  winrt::impl::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>((_QWORD *)(v2 + 8));
  *v3 = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::DashboardActivator,std::tuple<winrt::Windows::Internal::Shell::DashboardActivator,IClassFactory>>::`vftable';
  result = v4;
  *v4 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  return result;
}
