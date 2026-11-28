/*
 * XREFs of ?SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z @ 0x18004FD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180023080 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18004E14C (-GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetIsUpdating(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  char IsUpdating; // bl
  struct SystemSettings::DataModel::AccessibilitySettingsSingletonHelper *Instance; // rax
  __int64 v6; // r8
  char v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v10; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, char *))(*(_QWORD *)this + 96LL))(
    this,
    &v8);
  IsUpdating = SystemSettings::DataModel::CSettingBase::SetIsUpdating(this, a2);
  if ( v8 && !a2 )
  {
    Instance = SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance();
    v9 = 0;
    v10 = (unsigned int *)&v9;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)Instance,
      &v10,
      v6);
  }
  return IsUpdating;
}
