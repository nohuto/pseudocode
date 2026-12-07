/*
 * XREFs of InitializeEndpointContextFromParentContext
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     IppInspectLocalDatagramsOut
 *     QimInspectBindEndpoint
 *     QimMatchPolicyForTCPConnection
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbReceive
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleGetMyUserLuid
 *     WfpAleInitializeEndpointContextFromParentContext
 *     WfpAlepFlowEstablishedNotification
 *     WfpAleReauthorizeConnection
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpOptionalInitializeEndpoint
 *     WfpProcessInTransportStackIndication
 *     WfpTlShimInspectOutboundNetworkConnection
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleCopySecureSocketInfoFromParent
 *     WfpAleCopySecurityInformation
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAleInitializeEpochContext
 *     WfpReportError
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 v6; // rax
  _KLOCK_QUEUE_HANDLE v7; // [rsp+30h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  SecondaryAppMetaData = 0LL;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v7, (__int64)"InitializeEndpointContextFromParentContext");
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
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v5, *(_QWORD *)(v4 + 720), (_QWORD *)(a1 + 712));
      if ( SecondaryAppMetaData )
      {
        goto LABEL_2;
      }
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
    WfpAleCopySecureSocketInfoFromParent((_DWORD *)v4, a1);
    WfpAleCopySecurityInformation((_QWORD *)v4, (_QWORD *)a1);
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
    {
      _m_prefetchw((const void *)(a1 + 48));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x1000u) & 0x1000) == 0 )
      {
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(_WORD *)(a1 + 60),
                                 *(_DWORD *)(a1 + 40),
                                 (*(_DWORD *)(a1 + 48) >> 4) & 1,
                                 0,
                                 0,
                                 a1 + 360);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x200u);
    v6 = *(_QWORD *)(v4 + 448);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 448) = v6;
      *(_QWORD *)(v4 + 448) = 0LL;
    }
    if ( (*(_DWORD *)(v4 + 52) & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x10000u);
    }
    if ( (*(_DWORD *)(v4 + 56) & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
    }
  }
LABEL_2:
  AleReleaseEndpointLock(a1, &v7);
  if ( SecondaryAppMetaData )
  {
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  }
  return SecondaryAppMetaData;
}
