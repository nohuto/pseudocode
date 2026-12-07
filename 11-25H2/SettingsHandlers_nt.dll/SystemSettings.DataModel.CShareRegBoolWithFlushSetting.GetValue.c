/*
 * XREFs of ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

char __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::GetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        const CHAR *a2)
{
  char v3; // bl

  v3 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this, a2) )
  {
    return SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
  }
  return v3;
}
