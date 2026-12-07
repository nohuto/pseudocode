/*
 * XREFs of ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v4; // rdx
  void *v5; // r8
  _QWORD *v7; // [rsp+20h] [rbp-28h]

  v7 = operator new(1072LL);
  v7[133] = a1;
  *v7 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 1056) = 0;
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1((char *)v7, v4, v5);
  return a2;
}
