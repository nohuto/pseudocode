/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x14004D124
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     WfpOptionalInitializeEndpoint @ 0x14003424C (WfpOptionalInitializeEndpoint.c)
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x14004C50C (WfpAleInitializeEndpointContextFromParentContext.c)
 *     QimInspectBindEndpoint @ 0x14004CE60 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058EA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A488 (AleNotifyEndpointDeactivate.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400871F0 (QimMatchPolicyForTCPConnection.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     AleNotifyEndpointTeardown @ 0x14010AB98 (AleNotifyEndpointTeardown.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAleGetMyUserLuid @ 0x14016931C (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x14006E980 (WfpAleInitializeEpochContext.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x14006EB08 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleCopySecurityInformation @ 0x1400EE190 (WfpAleCopySecurityInformation.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14012A204 (WfpAleCreateSecondaryAppMetaData.c)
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
