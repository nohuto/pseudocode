/*
 * XREFs of ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?Invoke@LockScreenWidgetPinButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPinned(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        winrt::impl **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v4[2]; // [rsp+28h] [rbp-10h] BYREF
  __int64 *v5; // [rsp+50h] [rbp+18h] BYREF

  v4[0] = 0LL;
  v3 = 8LL;
  winrt::hstring::operator=(v4, a2);
  v5 = &v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (int **)&v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v4);
}
