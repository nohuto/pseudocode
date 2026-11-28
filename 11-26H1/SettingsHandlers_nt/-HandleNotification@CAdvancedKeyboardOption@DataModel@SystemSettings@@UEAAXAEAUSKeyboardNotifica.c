/*
 * XREFs of ?HandleNotification@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800C93F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::HandleNotification(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        struct SKeyboardNotification *a2)
{
  if ( *(_DWORD *)a2 == 7 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CAdvancedKeyboardOption *)((char *)this - 208),
      L"Value");
}
