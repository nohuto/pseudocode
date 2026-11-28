/*
 * XREFs of IppSendDatagrams @ 0x140047B28
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendControl @ 0x1400476B4 (IppSendControl.c)
 *     IppSendDirect @ 0x1400D7C5C (IppSendDirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IppSendDatagrams(__int64 a1, __int64 a2)
{
  return IppSendDatagramsCommon(0, 0, a1, *(_QWORD *)(a1 + 72LL * *(unsigned __int16 *)(a2 + 56) + 568), a2);
}
