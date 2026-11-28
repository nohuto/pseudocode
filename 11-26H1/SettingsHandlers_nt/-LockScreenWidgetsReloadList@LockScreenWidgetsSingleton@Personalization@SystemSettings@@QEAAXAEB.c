/*
 * XREFs of ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x180166270
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1 @ 0x180164A40 (SystemSettings--Personalization--LockScreenWidgetDynamicMenuItem--InvokeMenuItem$_ResumeCoro$1.c)
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18016B9E0 (-SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18011AD1C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsReloadList(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        winrt::impl **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v4[2]; // [rsp+28h] [rbp-10h] BYREF
  __int64 *v5; // [rsp+50h] [rbp+18h] BYREF

  v4[0] = 0LL;
  v3 = 9LL;
  winrt::hstring::operator=(v4, a2);
  v5 = &v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v4);
}
