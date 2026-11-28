/*
 * XREFs of ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C0C3C
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B85D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C5C20 (-SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_InitCoro$2 @ 0x1801C09B4 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_InitCor.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+C8h] [rbp+10h] BYREF

  v4 = operator new(0x90uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
