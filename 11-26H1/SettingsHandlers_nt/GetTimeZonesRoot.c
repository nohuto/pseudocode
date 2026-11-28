/*
 * XREFs of GetTimeZonesRoot @ 0x1802382B0
 * Callers:
 *     GetCurrentTimeZoneId @ 0x180237A9C (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180237D44 (GetMUIString.c)
 *     EnumTimeZones @ 0x180238720 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1802388EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180238CA0 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx

  v1 = tzapi_globals;
  v2 = 0;
  if ( tzapi_globals )
    goto LABEL_5;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
          0,
          0x20019u,
          &tzapi_globals) )
  {
    v1 = tzapi_globals;
LABEL_5:
    *a1 = v1;
    return v2;
  }
  return (unsigned int)-2147220989;
}
