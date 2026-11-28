/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x140059DC0
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectStreamPacket @ 0x140132464 (WfpTlShimInspectStreamPacket.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     NlShimFwLayerDirectClassify @ 0x14015DDB0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E5D4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015ED90 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400DEC40 (WfpLowerIrqlFromDispatchLevel.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(void **a1, void **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  char result; // al
  KIRQL v13; // bp
  __int64 v14; // r8

  if ( a3 && KeGetCurrentIrql() < 2u )
  {
    v13 = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      LODWORD(v4) = KeGetCurrentProcessorNumberEx(0LL);
      HIDWORD(v4) = MEMORY[0xFFFFF7800000000C];
      v14 = *(_QWORD *)((unsigned int)(72 * v4) + gWfpPerProContext);
      *(_QWORD *)(v14 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v14 = 5;
    }
    *a4 = v13;
    *a3 = 1;
  }
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 9 * v4;
  v10 = gPerProcessorContext;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v9 + 32) )
  {
    *a1 = (void *)*((_QWORD *)gPerProcessorContext + v9 + 3);
    *a2 = (void *)v10[v9 + 2];
    LOBYTE(v10[v9 + 4]) = 1;
LABEL_4:
    memset(*a1, 0, 0x2A0uLL);
    v11 = *a2;
    memset(*a2, 0, 0x2A8uLL);
    result = 1;
    v11[79] = v11 + 78;
    v11[78] = v11 + 78;
    return result;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, a1) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, a2) )
      goto LABEL_4;
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *a1);
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 )
  {
    if ( *a3 )
      WfpLowerIrqlFromDispatchLevel(*a4);
  }
  return 0;
}
