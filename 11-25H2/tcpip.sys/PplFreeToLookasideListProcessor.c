/*
 * XREFs of PplFreeToLookasideListProcessor
 * Callers:
 *     IpNlpLeavePath
 *     IppCleanupForwardPathPrimitive
 *     IppEvaluateSortInformation
 *     IppFreePacket
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 *     TcpSatisfyReceiveRequests
 *     UdpDeleteMessageIndication
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall PplFreeToLookasideListProcessor(__int64 a1, void *a2, int a3)
{
  unsigned __int64 v4; // rbx

  v4 = a1 + ((unsigned __int64)(unsigned int)(a3 + 1) << 7);
  if ( !*(_BYTE *)(v4 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v4 + 64);
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), a2);
}
