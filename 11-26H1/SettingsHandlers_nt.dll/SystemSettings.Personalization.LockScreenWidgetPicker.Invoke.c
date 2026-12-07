/*
 * XREFs of ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Invoke(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        __int64 a2)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  PersonalizeSettingsTelemetry::LockScreenUserClickedAddWidget((__int64)this);
  SystemSettings::Personalization::LockScreenWidgetPicker::Open((__int64)this, &v5, a2);
  return 0LL;
}
