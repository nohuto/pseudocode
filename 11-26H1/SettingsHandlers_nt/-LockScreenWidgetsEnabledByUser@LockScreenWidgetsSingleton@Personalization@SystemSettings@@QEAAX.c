/*
 * XREFs of ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166074
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801544B8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x180161000 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18016B8A0 (-SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v3; // [rsp+28h] [rbp-10h] BYREF
  _DWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 236) = a2;
  v2[1] = 0;
  v3 = 0LL;
  v2[0] = 1;
  v4 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v3);
}
