/*
 * XREFs of ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callees:
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 */

PVOID *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
        RTL_SRWLOCK *a1,
        PVOID *a2,
        __int64 *a3)
{
  winrt::event<winrt::delegate<bool>>::add(a1 + 59, a2, a3);
  return a2;
}
