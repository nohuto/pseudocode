/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x1800A0F30
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x1800A0144 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800A0F98 (RtlSetClientDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  memset_0(MessageBuffer, 0, sizeof(MessageBuffer));
  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
