/*
 * XREFs of ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 *     winrt::impl::delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Invoke
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetFocusRequested(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        winrt::impl **a2)
{
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v5[24]; // [rsp+28h] [rbp-18h] BYREF
  winrt::impl **v6; // [rsp+60h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl);
  memset(v5, 0, sizeof(v5));
  v4 = 10LL;
  winrt::hstring::operator=((volatile signed __int32 **)v5, a2);
  v6 = (winrt::impl **)&v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    &v6);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification((volatile signed __int32 **)&v4);
}
