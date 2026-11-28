/*
 * XREFs of ?HandleNotification@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAXW4ContinuumNotifyType@23@@Z @ 0x1801EFCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"ActionDescription");
    v3 = v2;
  }
  else
  {
    if ( a2 )
      return;
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F2230);
}
