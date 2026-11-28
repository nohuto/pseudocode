/*
 * XREFs of ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x18016C814
 * Callers:
 *     ?Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180164A20 (-Invoke@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall(
        void (__fastcall *a1)(char *Block, __int64 a2, void *a3),
        _BYTE *a2)
{
  __int64 v4; // rdx
  void *v5; // r8
  void (__fastcall **v7)(char *, __int64, void *); // [rsp+20h] [rbp-28h]

  v7 = (void (__fastcall **)(char *, __int64, void *))operator new(0x430uLL);
  v7[133] = a1;
  *v7 = SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 1056) = 0;
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1((char *)v7, v4, v5);
  return a2;
}
