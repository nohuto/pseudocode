/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x140017380
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140059A90 (TlShimSetStreamPacketLayerMetadata.c)
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2AC (WfpInspectReceiveControlShimV6.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074328 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400CCDE0 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     AleAcceptRedirectProxyNblTag @ 0x1400CCF54 (AleAcceptRedirectProxyNblTag.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1401182D0 (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140118E70 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x14011B5DC (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1401609A4 (AlepSetAcceptRedirectLayerMetadata.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164B18 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165240 (WfpAlepAuthorizePromiscuousMode.c)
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
