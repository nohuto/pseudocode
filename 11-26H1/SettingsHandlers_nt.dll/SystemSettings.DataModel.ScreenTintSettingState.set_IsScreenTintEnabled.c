/*
 * XREFs of ?set_IsScreenTintEnabled@ScreenTintSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 */

void __fastcall SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        char a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = a2;
    v2 = (unsigned int *)&v3;
    v3 = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v2);
  }
}
