/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z @ 0x180168178
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801648D0 (-Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x180167AE0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(
        void (__fastcall *a1)(char *Block),
        _BYTE *a2,
        void (__fastcall *a3)(char *Block))
{
  void (__fastcall **v7)(char *); // [rsp+20h] [rbp-28h]

  v7 = (void (__fastcall **)(char *))operator new(0x2A0uLL);
  v7[81] = a1;
  v7[82] = a3;
  *v7 = SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 640) = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1((char *)v7);
  return a2;
}
