/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801207B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  const WCHAR *v4; // rdx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value");
  if ( !a2 || a2 == 3 )
  {
    v4 = (const WCHAR *)&stru_1802F2230;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v4 = L"PossibleValues";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v4);
}
