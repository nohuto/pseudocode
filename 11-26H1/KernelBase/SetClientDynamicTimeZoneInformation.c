/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x18009A240
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180099644 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18009A2A8 (RtlSetClientDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  memset_0(MessageBuffer, 0, sizeof(MessageBuffer));
  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
