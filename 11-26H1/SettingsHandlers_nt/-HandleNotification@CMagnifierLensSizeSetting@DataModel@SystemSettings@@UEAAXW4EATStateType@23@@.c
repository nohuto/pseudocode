/*
 * XREFs of ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C770
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007ECC0 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::HandleNotification(__int64 a1)
{
  int v1; // r14d
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  char v3; // bp
  int v5; // ebx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 160);
  v3 = *(_BYTE *)(a1 + 40);
  v5 = *(_DWORD *)(a1 - 160 + 192);
  SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues((SystemSettings::DataModel::CMagnifierLensSizeSetting *)(a1 - 160));
  if ( v5 != *(_DWORD *)(a1 + 32) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802F7D60);
  if ( v1 != *(_DWORD *)(a1 + 36) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802F7E10);
  if ( v3 != *(_BYTE *)(a1 + 40) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802F2230);
}
