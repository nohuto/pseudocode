/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(__int64 a1, _BYTE *a2, __int64 a3)
{
  _QWORD *v7; // [rsp+20h] [rbp-28h]

  v7 = operator new(672LL);
  v7[81] = a1;
  v7[82] = a3;
  *v7 = SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 640) = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1((char *)v7);
  return a2;
}
