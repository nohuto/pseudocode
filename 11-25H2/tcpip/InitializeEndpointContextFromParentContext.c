/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x14004D1C4
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x14004C5AC (WfpAleInitializeEndpointContextFromParentContext.c)
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400623E0 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400637CC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1400753DC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075740 (WfpAleReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400875B0 (QimMatchPolicyForTCPConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     AleNotifyEndpointTeardown @ 0x14010AE38 (AleNotifyEndpointTeardown.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E9D8 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAleGetMyUserLuid @ 0x14016910C (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x14006E9C0 (WfpAleInitializeEpochContext.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x14006EB48 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleCopySecurityInformation @ 0x1400EE090 (WfpAleCopySecurityInformation.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14012A4A4 (WfpAleCreateSecondaryAppMetaData.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+30h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  SecondaryAppMetaData = 0LL;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v7);
  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 544);
    *(_WORD *)(a1 + 62) = *(_WORD *)(v4 + 62);
    *(_DWORD *)(a1 + 504) = *(_DWORD *)(v4 + 504);
    *(_DWORD *)(a1 + 608) ^= (*(_DWORD *)(v4 + 608) ^ *(_DWORD *)(a1 + 608)) & 0x7FFFFFFF;
    *(_QWORD *)(a1 + 704) = *(_QWORD *)(v4 + 704);
    v5 = *(void **)(v4 + 712);
    if ( v5 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v5, *(_QWORD *)(v4 + 720));
      if ( SecondaryAppMetaData )
        goto LABEL_2;
      *(_QWORD *)(a1 + 720) = *(_QWORD *)(v4 + 720);
    }
    *(_DWORD *)(a1 + 608) &= ~0x80000000;
    *(_DWORD *)(a1 + 612) = *(_DWORD *)(v4 + 612);
    *(_DWORD *)(v4 + 284) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v4 + 200), 0xFFFFFBFF);
    if ( (*(_DWORD *)(v4 + 48) & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 508) = *(_DWORD *)(v4 + 508);
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
    }
    WfpAleCopySecureSocketInfoFromParent(v4, a1);
    WfpAleCopySecurityInformation(v4, a1);
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
    {
      _m_prefetchw((const void *)(a1 + 48));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x1000u) & 0x1000) == 0 )
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(unsigned __int16 *)(a1 + 60),
                                 *(_DWORD *)(a1 + 40),
                                 (*(_DWORD *)(a1 + 48) >> 4) & 1,
                                 0,
                                 0,
                                 a1 + 360);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x200u);
    v6 = *(_QWORD *)(v4 + 448);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 448) = v6;
      *(_QWORD *)(v4 + 448) = 0LL;
    }
    if ( (*(_DWORD *)(v4 + 52) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x10000u);
    if ( (*(_DWORD *)(v4 + 56) & 4) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
  }
LABEL_2:
  AleReleaseEndpointLock(a1, &v7);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, (int)"InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
