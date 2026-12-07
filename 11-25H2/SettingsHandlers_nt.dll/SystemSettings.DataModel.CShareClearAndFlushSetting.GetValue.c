/*
 * XREFs of ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

char __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::GetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        const CHAR *a2)
{
  char v3; // bl
  unsigned __int64 v4; // rdx

  v3 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this, a2) )
  {
    byte_18041D4B8 = SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
    v3 = byte_18041D4B8;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::DataModel::g_ShareEnabledSingleton,
      v4);
  }
  return v3;
}
