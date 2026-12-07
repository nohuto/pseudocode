/*
 * XREFs of ?HandleNotification@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@MEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 3 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802F2230);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
