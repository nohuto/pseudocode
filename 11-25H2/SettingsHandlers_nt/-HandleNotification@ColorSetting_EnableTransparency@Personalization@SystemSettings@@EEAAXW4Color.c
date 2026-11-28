/*
 * XREFs of ?HandleNotification@ColorSetting_EnableTransparency@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180189430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value",
    a3);
}
