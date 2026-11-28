/*
 * XREFs of ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x18020DA8C
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18020ACB0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x18020E30C (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d

  *((_BYTE *)this + 312) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F650, a3);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 317) = 0;
  *(_WORD *)((char *)this + 321) = 0;
  *((_BYTE *)this + 323) = 0;
  *(_DWORD *)((char *)this + 326) = 0;
  *((_WORD *)this + 165) = 0;
  *((_BYTE *)this + 315) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F2F0, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F8F8, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F8A0, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F950, v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F930, v8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18039F918, v9);
}
