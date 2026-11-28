/*
 * XREFs of GetDynamicTimeZoneInformationEffectiveYears @ 0x180107B40
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     GetFirstAndLastEntryValues @ 0x180107C68 (GetFirstAndLastEntryValues.c)
 */

DWORD __cdecl GetDynamicTimeZoneInformationEffectiveYears(
        const PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation,
        LPDWORD FirstYear,
        LPDWORD LastYear)
{
  LSTATUS FirstAndLastEntryValues; // ebx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  HKEY v7; // [rsp+60h] [rbp+20h] BYREF
  HKEY v8; // [rsp+78h] [rbp+38h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  hKey = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  FirstAndLastEntryValues = RegOpenKeyExInternalW(
                              HKEY_LOCAL_MACHINE,
                              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
                              0,
                              0x20019u,
                              (PHANDLE)&hKey,
                              0LL);
  if ( !FirstAndLastEntryValues )
  {
    FirstAndLastEntryValues = RegOpenKeyExInternalW(
                                hKey,
                                lpTimeZoneInformation->TimeZoneKeyName,
                                0,
                                0x20019u,
                                (PHANDLE)&v8,
                                0LL);
    if ( !FirstAndLastEntryValues )
    {
      FirstAndLastEntryValues = RegOpenKeyExInternalW(v8, L"Dynamic DST", 0, 0x20019u, (PHANDLE)&v7, 0LL);
      if ( !FirstAndLastEntryValues )
        FirstAndLastEntryValues = GetFirstAndLastEntryValues(v7);
    }
  }
  if ( v7 )
    RegCloseKey(v7);
  if ( v8 )
    RegCloseKey(v8);
  if ( hKey )
    RegCloseKey(hKey);
  return FirstAndLastEntryValues;
}
