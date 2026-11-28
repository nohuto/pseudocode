/*
 * XREFs of ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1800B6508
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800AFB00 (-DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AFB40 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800B23A8 (-RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045B54 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 265) )
  {
    v3 = 0;
    *((_BYTE *)this + 265) = a2;
    v2 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)this,
      &v2);
  }
}
