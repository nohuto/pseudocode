/*
 * XREFs of IppSendDatagrams
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppSendControl
 *     IppSendDirect
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv6pSendRedirectHelper
 * Callees:
 *     IppSendDatagramsCommon
 */

void __fastcall IppSendDatagrams(__int64 a1, __int64 a2)
{
  IppSendDatagramsCommon(0LL, 0, a1, *(_QWORD *)(a1 + 72LL * *(unsigned __int16 *)(a2 + 56) + 568), a2);
}
