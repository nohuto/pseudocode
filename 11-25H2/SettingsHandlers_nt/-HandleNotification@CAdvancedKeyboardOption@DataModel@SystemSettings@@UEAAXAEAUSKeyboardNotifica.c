/*
 * XREFs of ?HandleNotification@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1801226D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::HandleNotification(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        struct SKeyboardNotification *a2,
        unsigned int a3)
{
  if ( *(_DWORD *)a2 == 7 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CAdvancedKeyboardOption *)((char *)this - 208),
      L"Value",
      a3);
}
