/*
 * XREFs of ?AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x18006BB4C
 * Callers:
 *     ?GetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006E660 (-GetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072E30 (-get_IsEnabled@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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
