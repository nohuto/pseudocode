/*
 * XREFs of IppSendDatagrams @ 0x140047A88
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x140196750 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IppSendDatagrams(__int64 a1, __int64 a2)
{
  return IppSendDatagramsCommon(0, 0, a1, *(_QWORD *)(a1 + 72LL * *(unsigned __int16 *)(a2 + 56) + 568), a2);
}
