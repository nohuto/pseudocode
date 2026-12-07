/*
 * XREFs of ??0?$producers_base@VSnapWindowProvider@SnapLauncher@@V?$tuple@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@QEAA@H@Z
 * Callees:
 *     ??0?$producer_convert@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UIWindowSnappingEvents@@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@VVirtualDestopSwitcherViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<SnapLauncher::SnapWindowProvider,std::tuple<IObjectWithSite,IServiceProvider,IUpdateViewValueSet>>::producers_base<SnapLauncher::SnapWindowProvider,std::tuple<IObjectWithSite,IServiceProvider,IUpdateViewValueSet>>(
        _QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  _QWORD *v3; // r9
  _QWORD *v4; // rcx

  winrt::impl::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>::producer_convert<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification,void>(a1);
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>((_QWORD *)(v1 + 8));
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>((_QWORD *)(v2 + 16));
  v3[1] = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  *v3 = &winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::DashboardActivator,std::tuple<winrt::Windows::Internal::Shell::DashboardActivator,IClassFactory>>::`vftable';
  *v4 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  return v3;
}
