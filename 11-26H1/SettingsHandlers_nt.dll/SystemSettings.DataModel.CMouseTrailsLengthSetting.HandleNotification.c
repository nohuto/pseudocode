/*
 * XREFs of ?HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z
 */

void __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::HandleNotification(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  UINT v3; // ecx

  v2 = (SystemSettings::DataModel::CMouseTrailsLengthSetting *)((char *)this - 208);
  v3 = 0;
  if ( a2 )
  {
    v3 = *((_DWORD *)v2 + 60);
  }
  SystemSettings::DataModel::SetMouseTrailsLength(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
