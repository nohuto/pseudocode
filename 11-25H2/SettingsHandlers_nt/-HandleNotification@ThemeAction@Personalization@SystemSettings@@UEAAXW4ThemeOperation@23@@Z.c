/*
 * XREFs of ?HandleNotification@ThemeAction@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z @ 0x1801F07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ThemeAction::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( !a2 || (unsigned int)(a2 - 1) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"SelectedItemIndex",
      a3);
}
