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
  UINT v3; // ecx

  v3 = 0;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 8);
  }
  SystemSettings::DataModel::SetMouseTrailsLength(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseTrailsLengthSetting *)((char *)this - 208),
    (const unsigned __int16 *)&stru_180364C70);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseTrailsLengthSetting *)((char *)this - 208),
    L"Value");
}
