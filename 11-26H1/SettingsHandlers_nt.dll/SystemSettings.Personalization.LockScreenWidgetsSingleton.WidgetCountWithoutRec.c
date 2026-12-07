/*
 * XREFs of ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        __int64 a2)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v3; // [rsp+28h] [rbp-10h] BYREF
  int *v4; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 33) = a2;
  v2[1] = 0;
  v3 = 0LL;
  v2[0] = 7;
  v4 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    &v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v3);
}
