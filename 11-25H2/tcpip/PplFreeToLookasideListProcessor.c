/*
 * XREFs of PplFreeToLookasideListProcessor @ 0x14002B7D0
 * Callers:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1400A6018 (TcpSatisfyReceiveRequests.c)
 *     IpNlpLeavePath @ 0x1400DD280 (IpNlpLeavePath.c)
 *     UdpDeleteMessageIndication @ 0x140105D28 (UdpDeleteMessageIndication.c)
 *     TcpPushRequestReceive @ 0x1401408F0 (TcpPushRequestReceive.c)
 *     IppCleanupForwardPathPrimitive @ 0x140140EA4 (IppCleanupForwardPathPrimitive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall PplFreeToLookasideListProcessor(__int64 a1, void *a2, int a3)
{
  unsigned __int64 v4; // rbx

  v4 = a1 + ((unsigned __int64)(unsigned int)(a3 + 1) << 7);
  if ( !*(_BYTE *)(v4 + 176) )
    PplpLazyInitializeLookasideList(a1, v4 + 64);
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), a2);
}
