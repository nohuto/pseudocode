/*
 * XREFs of ??0?$producers_base@VTouchEdgeGestureManager@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0TouchEdgeGestureManager@@QEAA@XZ
 * Callees:
 *     ??0?$producer_convert@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@UIEdgeUiTouchInvocation@@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UIWindowSnappingEvents@@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<TouchEdgeGestureManager,std::tuple<winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>>::producers_base<TouchEdgeGestureManager,std::tuple<winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>>(
        __int64 a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,void>::producer_convert<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,void>((_QWORD *)(a1 + 16));
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DashboardManager,IEdgeUiTouchInvocation,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DashboardManager,IEdgeUiTouchInvocation,void>(v1);
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>((_QWORD *)(v2 + 8));
  *v3 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  result = v4;
  *v4 = &TwinUI::Cortana::ISearchAppDesktopNotifications::`vftable';
  return result;
}
