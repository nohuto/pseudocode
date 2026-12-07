/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
    L"Value");
  if ( a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802E91E0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_18030B518);
  }
}
