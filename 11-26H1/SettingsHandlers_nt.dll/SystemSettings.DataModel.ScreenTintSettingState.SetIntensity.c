/*
 * XREFs of ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 */

void __fastcall SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        int a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 60) )
  {
    *((_DWORD *)this + 60) = a2;
    v2 = (unsigned int *)&v3;
    v3 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v2);
  }
}
