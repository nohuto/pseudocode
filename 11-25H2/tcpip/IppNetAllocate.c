/*
 * XREFs of IppNetAllocate @ 0x1400D7F60
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pReassemblyTimeout @ 0x1400D92D0 (Ipv6pReassemblyTimeout.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C730 (Ipv4pReassemblyTimeout.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x140192770 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1401928B4 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  v12 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v12);
  *a1 = v8;
  if ( v8 )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v10 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v10 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v10, 0LL);
    *a1 = 0LL;
  }
  return 3221225626LL;
}
