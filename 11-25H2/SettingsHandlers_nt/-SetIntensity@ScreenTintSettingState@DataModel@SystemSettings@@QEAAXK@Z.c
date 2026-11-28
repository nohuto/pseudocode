/*
 * XREFs of ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800EB784
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800EAFC0 (-GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800EB950 (-SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045B54 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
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
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)this,
      &v2);
  }
}
