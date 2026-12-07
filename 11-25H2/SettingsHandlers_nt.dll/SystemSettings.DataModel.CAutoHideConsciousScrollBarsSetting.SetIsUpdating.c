/*
 * XREFs of ?SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetIsUpdating(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  char IsUpdating; // bl
  struct SystemSettings::DataModel::AccessibilitySettingsSingletonHelper *Instance; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v9; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, char *))(*(_QWORD *)this + 96LL))(
    this,
    &v7);
  IsUpdating = SystemSettings::DataModel::CSettingBase::SetIsUpdating(this, a2);
  if ( v7 && !a2 )
  {
    Instance = SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance();
    v8 = 0;
    v9 = (unsigned int *)&v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)Instance,
      &v9);
  }
  return IsUpdating;
}
