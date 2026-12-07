/*
 * XREFs of ?GetRelativeSizeForMonitor@CVirtualTouchpadExperienceManager@@CAIPEAUHMONITOR__@@I@Z
 * Callers:
 *     ?ComputeDesiredSize@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@PEBUtagRECT@@PEBW4DEVICE_SCALE_FACTOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::GetRelativeSizeForMonitor(__int64 a1, unsigned int a2)
{
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  nNumerator = 0;
  v6 = 0;
  if ( (int)GetDpiForMonitor(a1, 2LL, (__int64)&nNumerator, (__int64)&v6) >= 0
    || (int)GetDpiForMonitor(a1, 1LL, (__int64)&nNumerator, (__int64)&v6) >= 0 )
  {
    return (unsigned int)MulDiv(a2, nNumerator, 96);
  }
  return a2;
}
