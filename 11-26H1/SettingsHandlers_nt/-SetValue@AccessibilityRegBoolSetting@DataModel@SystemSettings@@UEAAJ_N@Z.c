/*
 * XREFs of ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180093680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180044B20 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::SetValue(
        SystemSettings::DataModel::AccessibilityRegBoolSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  int v5; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v5 = 1;
  v6 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v6,
    v3);
  return v2;
}
