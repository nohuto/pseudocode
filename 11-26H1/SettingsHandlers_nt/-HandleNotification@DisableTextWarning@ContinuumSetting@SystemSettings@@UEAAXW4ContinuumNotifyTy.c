/*
 * XREFs of ?HandleNotification@DisableTextWarning@ContinuumSetting@SystemSettings@@UEAAXW4ContinuumNotifyType@23@@Z @ 0x1801EFCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::ContinuumSetting::DisableTextWarning::HandleNotification(__int64 a1, unsigned int a2)
{
  if ( a2 <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F2230);
}
