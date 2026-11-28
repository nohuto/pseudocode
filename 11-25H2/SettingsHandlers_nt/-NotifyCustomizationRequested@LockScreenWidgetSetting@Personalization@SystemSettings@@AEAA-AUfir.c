/*
 * XREFs of ?NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C07B8
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_InitCoro$2 @ 0x1801C061C (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyCustomizationRequested$_InitCoro.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+88h] [rbp+10h] BYREF

  v4 = operator new(0x50uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
