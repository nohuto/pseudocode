/*
 * XREFs of ??0?$producers_base@VCopilotHotkeyManager@@V?$tuple@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0CopilotHotkeyManager@@QEAA@XZ
 * Callees:
 *     ??0?$producer_convert@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UIWindowSnappingEvents@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<CopilotHotkeyManager,std::tuple<IImmersiveWindowMessageNotification,IApplicationViewChangeListener>>::producers_base<CopilotHotkeyManager,std::tuple<IImmersiveWindowMessageNotification,IApplicationViewChangeListener>>(
        _QWORD *a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // rcx
  _QWORD *v3; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>(a1);
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>::producer_convert<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,IWindowSnappingEvents,void>((_QWORD *)(v1 + 8));
  *v2 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  result = v3;
  *v3 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  return result;
}
