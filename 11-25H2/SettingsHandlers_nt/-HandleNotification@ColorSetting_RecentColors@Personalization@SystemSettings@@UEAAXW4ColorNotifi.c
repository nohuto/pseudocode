/*
 * XREFs of ?HandleNotification@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18018CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx

  if ( a2 == 2 )
  {
    v3 = L"PossibleValues";
  }
  else
  {
    if ( a2 )
      return;
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v3, a3);
}
