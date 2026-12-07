/*
 * XREFs of ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z
 * Callees:
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 */

PVOID *__fastcall winrt::event<winrt::delegate<bool>>::add(RTL_SRWLOCK *a1, PVOID *a2, __int64 *a3)
{
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  winrt::event<winrt::delegate<bool>>::add_agile(a1, a2, (unsigned int *)&v6);
  return a2;
}
