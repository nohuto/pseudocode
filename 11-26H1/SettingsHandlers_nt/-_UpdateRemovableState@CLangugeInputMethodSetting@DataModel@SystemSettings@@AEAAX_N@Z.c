/*
 * XREFs of ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800F6870
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F4C20 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F5760 (-HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNo.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FE128 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  int v4; // eax

  v4 = !CInputMethodsData::IsRemovable(
          this,
          (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256))
     + 1;
  if ( v4 != *((_DWORD *)this + 63) )
  {
    *((_DWORD *)this + 63) = v4;
    if ( a2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsExpandable");
    }
  }
}
