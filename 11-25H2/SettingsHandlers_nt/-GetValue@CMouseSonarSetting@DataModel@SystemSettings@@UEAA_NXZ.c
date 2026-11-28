/*
 * XREFs of ?GetValue@CMouseSonarSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C44A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CMouseSonarSetting::GetValue(
        SystemSettings::DataModel::CMouseSonarSetting *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x101Cu, 0, &pvParam, 0);
  return pvParam != 0;
}
