/*
 * XREFs of ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  _QWORD *v7; // [rsp+20h] [rbp-28h]

  v7 = operator new(544LL);
  v7[65] = a1;
  v7[66] = a3;
  *v7 = SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 512) = 0;
  SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1((char *)v7);
  return a2;
}
