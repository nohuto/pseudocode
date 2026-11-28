/*
 * XREFs of ?Invoke@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180164A00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::Invoke(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        HWND a2)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E9360);
  return 0LL;
}
