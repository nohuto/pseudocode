/*
 * XREFs of ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

char __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this,
        const CHAR *a2)
{
  char v2; // bl

  v2 = 0;
  if ( byte_1803A66C8 )
  {
    return !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this, a2);
  }
  return v2;
}
