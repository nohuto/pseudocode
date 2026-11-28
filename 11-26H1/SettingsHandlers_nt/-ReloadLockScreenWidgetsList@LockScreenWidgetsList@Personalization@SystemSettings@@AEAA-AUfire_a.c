/*
 * XREFs of ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801695F0
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162470 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
        void (__fastcall *a1)(char *Block),
        _BYTE *a2,
        void (__fastcall *a3)(char *Block))
{
  void (__fastcall **v7)(char *); // [rsp+20h] [rbp-28h]

  v7 = (void (__fastcall **)(char *))operator new(0x220uLL);
  v7[65] = a1;
  v7[66] = a3;
  *v7 = SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 512) = 0;
  SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1((char *)v7);
  return a2;
}
