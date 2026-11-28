/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x1800A1220
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800A12C0 (GetSpecificDynamicTimeZoneInformation.c)
 *     RTL_DTZItoDTZI @ 0x1800A15D0 (RTL_DTZItoDTZI.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD SpecificDynamicTimeZoneInformation; // edi
  wchar_t v6[216]; // [rsp+20h] [rbp-1C8h] BYREF

  memset_0(v6, 0, sizeof(v6));
  if ( !lpTimeZoneInformation )
    return 87;
  SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(dwIndex, 0LL, v6);
  if ( !SpecificDynamicTimeZoneInformation )
  {
    RTL_DTZItoDTZI(v6, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(v6, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return SpecificDynamicTimeZoneInformation;
}
