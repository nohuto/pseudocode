/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
    L"Value");
}
