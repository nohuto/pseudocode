/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180023080
 * Callers:
 *     ?SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z @ 0x18004FD70 (-SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z.c)
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800F0FD0 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

char __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  bool v4; // zf
  char v5; // si

  if ( *((_BYTE *)this + 152) == a2 )
  {
    v5 = 0;
  }
  else
  {
    v4 = *((_BYTE *)this + 153) == 0;
    v5 = 1;
    *((_BYTE *)this + 152) = a2;
    if ( !v4 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E9360);
  }
  if ( !a2 && *((_BYTE *)this + 154) )
    *((_BYTE *)this + 154) = 0;
  return v5;
}
