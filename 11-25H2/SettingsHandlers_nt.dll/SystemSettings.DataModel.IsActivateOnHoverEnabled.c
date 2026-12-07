/*
 * XREFs of ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAA_NXZ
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
