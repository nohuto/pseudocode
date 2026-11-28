/*
 * XREFs of ?set_IsScreenTintEnabled@ScreenTintSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x18008F910
 * Callers:
 *     ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18008BEA0 (-DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18008BEE0 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        char a2,
        __int64 a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = a2;
    v3 = (unsigned int *)&v4;
    v4 = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v3,
      a3);
  }
}
