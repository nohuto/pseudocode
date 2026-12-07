/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle
 * Callers:
 *     AleAcceptRedirectProxyNblTag
 *     AleInspectTcpDatagram
 *     AlepSetAcceptRedirectLayerMetadata
 *     AlepSetBindRedirectLayerMetadata
 *     AlepSetConnectRedirectLayerMetadata
 *     IppInspectLocalDatagramsOut
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TlShimSetStreamPacketLayerMetadata
 *     UdpSetSockOptEndpoint
 *     WfpAleAuthorizeConnect
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizeConnection
 *     WfpInspectReceiveControlShimV6
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectFastLoopbackSendDatagram
 * Callees:
 *     WfpAleReferenceEndpoint
 *     WfpHashtableInsert
 *     WfpRestructureHashtable
 */

signed __int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  signed __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  int v5; // edx
  _DWORD *v6; // rax
  signed __int64 v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
        {
          ;
        }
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
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)(v3 + endpointHandleTable + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 512));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v3 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint(a1, 15);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  return result;
}
