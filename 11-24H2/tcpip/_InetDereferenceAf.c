/*
 * XREFs of _InetDereferenceAf @ 0x14008EF80
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x140062770 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x140063D80 (InetCleanupSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064C70 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064F8C (RawCleanupEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     UdpCountEndpoints @ 0x14008E140 (UdpCountEndpoints.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400E04E0 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     UdpGetAllGlobalParameters @ 0x1400E78C0 (UdpGetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ED01C (TcpAcquireAndInspectWildcardPort.c)
 *     RawBindEndpointInspectComplete @ 0x1400F14D0 (RawBindEndpointInspectComplete.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C74 (OlmTcpRscGetAllStats.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113294 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     RawCreateEndpoint @ 0x14011A210 (RawCreateEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x14011C2CC (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011ED4C (UdpQueryUroPerformanceCounters.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x140126010 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpUnlinkNcmContext @ 0x14012ED60 (TcpUnlinkNcmContext.c)
 *     UdpGetAverageInNetBufferSize @ 0x140134134 (UdpGetAverageInNetBufferSize.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     UdpDereferenceOffloadAfInfo @ 0x14013ECD8 (UdpDereferenceOffloadAfInfo.c)
 *     TcpCountRejectedConnections @ 0x140141464 (TcpCountRejectedConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1401414DC (TcpCountConnectionsForFamily.c)
 *     TcpAfRundown @ 0x1401481DC (TcpAfRundown.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 *     TcpFillGlobalCounterExWithGlobalRodStats @ 0x1401494F8 (TcpFillGlobalCounterExWithGlobalRodStats.c)
 *     TcpGetAllGlobalExParameters @ 0x140149820 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllGlobalParameters @ 0x140149930 (TcpGetAllGlobalParameters.c)
 *     TcpGetAverageInSegSize @ 0x140149ED4 (TcpGetAverageInSegSize.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14014AF44 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x14014B990 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x14014BAB0 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x14014F04C (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x14015349C (TcpMppEvaluateFootprint.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x140156834 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpSetAllGlobalParameters @ 0x140156A50 (UdpSetAllGlobalParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x140159520 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x140159F10 (RawGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1401B53A0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x140100D68 (CarFreeCacheAwareReference.c)
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetDereferenceAf(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void (__fastcall *v6)(_QWORD *); // rax

  v1 = a1[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v1
                                    + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v3 = a1[4];
    if ( v3 )
    {
      v6 = *(void (__fastcall **)(_QWORD *))(v3 + 232);
      if ( v6 )
        v6(a1);
      InetDereferenceTransport(a1[4]);
    }
    v4 = (void *)a1[2];
    if ( v4 )
      CarFreeCacheAwareReference(v4);
    v5 = (void *)a1[8];
    if ( v5 )
      NmrClientDetachProviderComplete(v5);
  }
}
