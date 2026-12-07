/*
 * XREFs of GetTimeZonesRoot
 * Callers:
 *     EnumTimeZones
 *     GetCurrentTimeZoneId
 *     GetMUIString
 *     GetTimeZoneInfo
 *     GetTzObservanceInfo
 *     SetSystemTimeZone
 *     UtcToTzTime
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
  {
    goto LABEL_5;
  }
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
