/*
 * XREFs of GetJ2000DayAsSystemTimeUtc @ 0x18059D41C
 * Callers:
 *     ?CalculateTODSolarTimesUtc@@YA?AUTODSolarTimesUtc@@HHHNN@Z @ 0x18059CDD0 (-CalculateTODSolarTimesUtc@@YA-AUTODSolarTimesUtc@@HHHNN@Z.c)
 * Callees:
 *     <none>
 */

LPSYSTEMTIME __fastcall GetJ2000DayAsSystemTimeUtc(LPSYSTEMTIME lpSystemTime, double a2)
{
  double v3; // xmm1_8
  unsigned __int64 v4; // rcx
  FILETIME FileTime; // [rsp+30h] [rbp+8h] BYREF

  *lpSystemTime = 0LL;
  v3 = (a2 + 2451545.0 - 2440587.5) * 86400.0;
  if ( ((*(_QWORD *)&v3 >> 52) & 0x7FF) != 2047 && v3 >= 0.0 )
  {
    v4 = 0LL;
    if ( v3 >= 9.223372036854776e18 )
    {
      v3 = v3 - 9.223372036854776e18;
      if ( v3 < 9.223372036854776e18 )
        v4 = 0x8000000000000000uLL;
    }
    FileTime = (FILETIME)(10000000 * (v4 + (unsigned int)(int)v3 + 0x2B6109100LL));
    if ( !FileTimeToSystemTime(&FileTime, lpSystemTime) )
      *lpSystemTime = 0LL;
  }
  return lpSystemTime;
}
