/*
 * XREFs of ?HandleNotification@ColorSetting_EnableTransparency@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x1801322C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value");
}
