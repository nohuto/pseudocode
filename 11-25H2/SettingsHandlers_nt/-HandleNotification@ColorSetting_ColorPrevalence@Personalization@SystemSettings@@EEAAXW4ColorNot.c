/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x1801893B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
    L"Value",
    a3);
  if ( a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180364C70, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180389E78, v6);
  }
}
