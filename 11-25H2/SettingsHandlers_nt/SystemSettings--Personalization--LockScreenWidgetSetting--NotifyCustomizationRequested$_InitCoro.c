/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_InitCoro$2 @ 0x1801C061C
 * Callers:
 *     ?NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C07B8 (-NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfir.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1 @ 0x1801C0670 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyCustomizationRequested$_ResumeCo.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 65) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 64) = 0;
  return SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested__ResumeCoro_1(a2);
}
