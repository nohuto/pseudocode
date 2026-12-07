/*
 * XREFs of ?DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+20h] [rbp-28h]

  v5 = operator new(464LL);
  v5[57] = a1;
  *v5 = SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 448) = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1((char *)v5);
  return a2;
}
