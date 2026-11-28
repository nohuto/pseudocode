/*
 * XREFs of ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166228
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801544B8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x18016EC50 (std--_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt--Wind_ea_18016EC50.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v3; // [rsp+28h] [rbp-10h] BYREF
  _DWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 232) = a2;
  v2[1] = 0;
  v3 = 0LL;
  v2[0] = 1;
  v4 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v3);
}
