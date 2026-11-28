/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180177B60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value",
    a3);
  if ( !a2 || a2 == 3 )
  {
    v6 = (const WCHAR *)&stru_18036EDF8;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v6 = L"PossibleValues";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v6, v5);
}
