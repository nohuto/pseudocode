/*
 * XREFs of ?GetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAA_NXZ @ 0x18006E700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CWindowTrackingZorder::GetValue(
        SystemSettings::DataModel::CWindowTrackingZorder *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x100Cu, 0, &pvParam, 0);
  return pvParam != 0;
}
