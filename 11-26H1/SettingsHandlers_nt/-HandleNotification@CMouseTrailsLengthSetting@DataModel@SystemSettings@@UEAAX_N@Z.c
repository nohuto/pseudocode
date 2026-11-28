/*
 * XREFs of ?HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18006EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z @ 0x180070B14 (-SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z.c)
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
    v3 = *((_DWORD *)v2 + 60);
  SystemSettings::DataModel::SetMouseTrailsLength(v3, a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
