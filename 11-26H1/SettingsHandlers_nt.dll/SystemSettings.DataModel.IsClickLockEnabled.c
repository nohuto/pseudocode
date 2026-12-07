/*
 * XREFs of ?IsClickLockEnabled@DataModel@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@CClickLockTimeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsClickLockEnabled(SystemSettings::DataModel *this)
{
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x101Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
