/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x18018D060
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DTZItoRTL_DTZI @ 0x1800A0144 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800A0F98 (RtlSetClientDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v2; // ebx
  int v3; // eax
  _BYTE SystemInformation[432]; // [rsp+30h] [rbp-1C8h] BYREF

  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v3 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
    if ( v3 >= 0 )
    {
      v2 = 1;
    }
    else
    {
      BaseSetLastNTError(v3);
      v2 = 0;
    }
  }
  else
  {
    v2 = RtlSetClientDynamicTimeZoneInformation(SystemInformation);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v2;
}
