/*
 * XREFs of ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::SetValue(
        SystemSettings::DataModel::AccessibilityRegBoolSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v5; // [rsp+48h] [rbp+20h] BYREF

  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = 1;
  v5 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v5);
  return v2;
}
