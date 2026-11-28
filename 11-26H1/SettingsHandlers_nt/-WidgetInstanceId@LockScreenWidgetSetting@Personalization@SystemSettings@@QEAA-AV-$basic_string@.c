/*
 * XREFs of ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x180161974 (-GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AE.c)
 *     ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z @ 0x180162A48 (-Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenW.c)
 *     ?Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x180162C0C (-Initialize@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWi.c)
 *     ?Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x180162D04 (-Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidg.c)
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x180162FF0 (-Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidg.c)
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801630E8 (-Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVL_ea_1801630E8.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ @ 0x18016710C (-NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180169838 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z @ 0x18016AAFC (-SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU-$com_ptr@UISettingItem@DataM.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18016B550 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, a1 + 320);
  return a2;
}
