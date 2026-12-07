/*
 * XREFs of ?set_IsScreenTintEnabled@ScreenTintSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 */

void __fastcall SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        char a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 232) )
  {
    v3 = 0;
    *((_BYTE *)this + 232) = a2;
    v2 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)this,
      &v2);
  }
}
