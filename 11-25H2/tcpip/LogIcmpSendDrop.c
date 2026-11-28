/*
 * XREFs of LogIcmpSendDrop @ 0x1400D2930
 * Callers:
 *     IppSendControl @ 0x1400476B4 (IppSendControl.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A700 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400D7850 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400D7A00 (Ipv6pSendNeighborAdvertisement.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192770 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1400D2A1C (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1400D2D0C (LogIcmpPktmonDrop.c)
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
  if ( byte_14022EB20 )
  {
    if ( a9 )
      return LogIcmpPktmonDrop(a1, a9, 0, a10, v14, v13, a7, Src, a4, a11, a12);
  }
  return result;
}
