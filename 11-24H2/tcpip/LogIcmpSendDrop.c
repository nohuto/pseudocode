/*
 * XREFs of LogIcmpSendDrop @ 0x1400D5A10
 * Callers:
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A660 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400DA7AC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400DA930 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400DAAE0 (Ipv6pSendNeighborAdvertisement.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400DB2D8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1400DBF4C (IppSendRedirect.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192980 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRedirectHelper @ 0x140196750 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1400D5AFC (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1400D5DEC (LogIcmpPktmonDrop.c)
 */

__int64 __fastcall LogIcmpSendDrop(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        void *Src,
        __int64 a9,
        int a10,
        int a11,
        int a12)
{
  char v13; // si
  char v14; // bp
  __int64 result; // rax

  v13 = a3;
  v14 = a2;
  result = LogEtwIcmpDrop(a1, 0, a2, a3, a4, a5, a6, a7, (__int64)Src, a9);
  if ( byte_14022EC10 )
  {
    if ( a9 )
      return LogIcmpPktmonDrop(a1, a9, 0, a10, v14, v13, a7, Src, a4, a11, a12);
  }
  return result;
}
