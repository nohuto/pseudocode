/*
 * XREFs of ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x1800C4DA0
 * Callers:
 *     ?GetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C4540 (-GetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8F80 (-get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsActivateOnHoverEnabled(SystemSettings::DataModel *this)
{
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1000u, 0, &pvParam, 0);
  return pvParam != 0;
}
