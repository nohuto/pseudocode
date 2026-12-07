/*
 * XREFs of ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::Invoke(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        HWND a2)
{
  char v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall((__int64)this, &v3);
  return 0LL;
}
