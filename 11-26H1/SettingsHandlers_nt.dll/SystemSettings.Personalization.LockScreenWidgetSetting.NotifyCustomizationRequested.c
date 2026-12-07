/*
 * XREFs of ?NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(80LL);
  v5[9] = a1;
  *v5 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 64) = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__ResumeCoro_1((__int64)v5);
  return a2;
}
