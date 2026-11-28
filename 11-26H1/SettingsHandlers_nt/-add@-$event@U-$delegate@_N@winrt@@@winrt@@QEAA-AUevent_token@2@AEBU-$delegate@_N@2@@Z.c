/*
 * XREFs of ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x18016F6BC
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z @ 0x180168618 (-RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUevent_t.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x18016F704 (-add_agile@-$event@U-$delegate@_N@winrt@@@winrt@@AEAA-AUevent_token@2@U-$delegate@_N@2@@Z.c)
 */

__int64 __fastcall winrt::event<winrt::delegate<bool>>::add(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  winrt::event<winrt::delegate<bool>>::add_agile(a1, a2, &v6);
  return a2;
}
