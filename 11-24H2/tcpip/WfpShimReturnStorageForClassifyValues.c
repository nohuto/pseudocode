/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x140059910
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058EA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074328 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectStreamPacket @ 0x1401322D4 (WfpTlShimInspectStreamPacket.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015EFB0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(void **a1, void **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // rbx
  __int64 v10; // rdi
  KIRQL v11; // bl
  _DWORD *v12; // rcx
  void *v13; // rdi
  char *v14; // rbx
  void *v15; // rdi
  char *v16; // rbx

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = gPerProcessorContext;
  v10 = 9 * v4;
  KfdReleaseTerminatingFilters((char *)*a2 + 624);
  if ( *a1 == *(void **)&v7[8 * v10 + 24] )
  {
    v7[8 * v10 + 32] = 0;
  }
  else
  {
    v13 = *a2;
    v14 = (char *)gMetadataLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v14[176] )
      PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, (__int64)(v14 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v13);
    v15 = *a1;
    v16 = (char *)gIncomingValuesLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v16[176] )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v16 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v16 + 64), v15);
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v11 = *a4;
    if ( gWfpPerProContext )
    {
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v12 == 4 || *v12 == 5 )
        *v12 = 0;
    }
    KeLowerIrql(v11);
  }
}
