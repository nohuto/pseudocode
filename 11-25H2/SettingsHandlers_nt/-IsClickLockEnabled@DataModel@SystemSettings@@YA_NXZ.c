/*
 * XREFs of ?IsClickLockEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x1800C4DD8
 * Callers:
 *     ?GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C4120 (-GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CClickLockTimeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8ED0 (-get_IsEnabled@CClickLockTimeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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
