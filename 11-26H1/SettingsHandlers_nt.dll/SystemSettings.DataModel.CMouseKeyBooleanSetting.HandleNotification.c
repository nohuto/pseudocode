/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CMouseKeyBooleanSetting *)((char *)this - 304);
  if ( *(_DWORD *)(*((_QWORD *)this - 27) + 44LL) != 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMouseKeyBooleanSetting *)((char *)this - 304),
      (const unsigned __int16 *)&stru_1802E91E0);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
