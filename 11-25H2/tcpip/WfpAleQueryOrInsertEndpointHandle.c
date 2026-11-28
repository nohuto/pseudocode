/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x140017380
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     AleInspectTcpDatagram @ 0x140059678 (AleInspectTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140059B10 (TlShimSetStreamPacketLayerMetadata.c)
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2EC (WfpInspectReceiveControlShimV6.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008B030 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400DEEAC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     AleAcceptRedirectProxyNblTag @ 0x1400DF020 (AleAcceptRedirectProxyNblTag.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x140118570 (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x14011B87C (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x140160784 (AlepSetAcceptRedirectLayerMetadata.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165030 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 */

signed __int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  signed __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  int v5; // edx
  _DWORD *v6; // rax
  signed __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
    v4 = v3 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + endpointHandleTable + 64), &LockHandle);
    v5 = 0;
    if ( *(int *)(v4 + 72) >= 0 )
    {
      v6 = (_DWORD *)(v4 + 128);
      do
      {
        while ( *v6 )
          ;
        ++v5;
        v6 += 16;
      }
      while ( v5 <= *(_DWORD *)(v4 + 72) );
    }
    v7 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(a1 + 536),
           *(_QWORD *)(v3 + endpointHandleTable + 424),
           0LL);
    if ( !v7 )
    {
      v7 = *(_QWORD *)(v3 + endpointHandleTable + 424);
      *(_QWORD *)(v3 + endpointHandleTable + 424) = v7 + *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 528) = v7;
      WfpHashtableInsert(v3 + endpointHandleTable + 384, a1 + 512);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v3 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint(a1, 15LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  return result;
}
