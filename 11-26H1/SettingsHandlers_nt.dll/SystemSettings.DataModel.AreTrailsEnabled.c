/*
 * XREFs of ?AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::AreTrailsEnabled(SystemSettings::DataModel *this)
{
  unsigned int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x5Eu, 0, &pvParam, 0);
  return pvParam >= 2;
}
