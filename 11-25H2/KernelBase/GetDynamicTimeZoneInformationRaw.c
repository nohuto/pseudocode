/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x1800A0000
 * Callers:
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0AA8 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetClientDynamicTimeZoneInformation @ 0x1800A0084 (GetClientDynamicTimeZoneInformation.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  int v1; // eax
  unsigned int Buffer; // [rsp+38h] [rbp+10h] BYREF

  Buffer = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 < 0 )
  {
    BaseSetLastNTError(v1);
    return 0xFFFFFFFFLL;
  }
  else
  {
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
    return Buffer;
  }
}
