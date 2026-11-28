/*
 * XREFs of ?GetValue@CWindowTrackingTime@DataModel@SystemSettings@@EEAAKXZ @ 0x1800C4550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::DataModel::CWindowTrackingTime::GetValue(
        SystemSettings::DataModel::CWindowTrackingTime *this)
{
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x2002u, 0, &pvParam, 0);
  if ( pvParam < 0x64 )
    return 1;
  pvParam = 0;
  SystemParametersInfoW(0x2002u, 0, &pvParam, 0);
  return (__int16)((pvParam - 100) / 0x64 + 1);
}
