/*
 * XREFs of ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z @ 0x180168618
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801630E8 (-Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVL_ea_1801630E8.c)
 * Callees:
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x18016F6BC (-add@-$event@U-$delegate@_N@winrt@@@winrt@@QEAA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  winrt::event<winrt::delegate<bool>>::add(a1 + 472, a2, a3);
  return a2;
}
