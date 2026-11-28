/*
 * XREFs of _InetDereferenceAf @ 0x14008F340
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x140063DC0 (InetCleanupSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088D30 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     UdpCountEndpoints @ 0x14008E500 (UdpCountEndpoints.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008F170 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400DD400 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     UdpGetAllGlobalParameters @ 0x1400E7570 (UdpGetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 *     RawBindEndpointInspectComplete @ 0x1400F13D0 (RawBindEndpointInspectComplete.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C94 (OlmTcpRscGetAllStats.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113534 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x14011C56C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011EFEC (UdpQueryUroPerformanceCounters.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1401262B0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpUnlinkNcmContext @ 0x14012F000 (TcpUnlinkNcmContext.c)
 *     UdpGetAverageInNetBufferSize @ 0x1401342C4 (UdpGetAverageInNetBufferSize.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
 *     UdpDereferenceOffloadAfInfo @ 0x14013EE68 (UdpDereferenceOffloadAfInfo.c)
 *     TcpCountRejectedConnections @ 0x1401415F4 (TcpCountRejectedConnections.c)
 *     TcpCountConnectionsForFamily @ 0x14014166C (TcpCountConnectionsForFamily.c)
 *     TcpAfRundown @ 0x14014836C (TcpAfRundown.c)
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 *     TcpFillGlobalCounterExWithGlobalRodStats @ 0x140149688 (TcpFillGlobalCounterExWithGlobalRodStats.c)
 *     TcpGetAllGlobalExParameters @ 0x1401499B0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllGlobalParameters @ 0x140149AC0 (TcpGetAllGlobalParameters.c)
 *     TcpGetAverageInSegSize @ 0x14014A064 (TcpGetAverageInSegSize.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14014B0D4 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x14014BB20 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x14014BC40 (TcpSetAllGlobalParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x14014EFA0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpMppEvaluateFootprint @ 0x14015327C (TcpMppEvaluateFootprint.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x140156614 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpSetAllGlobalParameters @ 0x140156830 (UdpSetAllGlobalParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x140159300 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x140159CF0 (RawGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1401B50C0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x140101008 (CarFreeCacheAwareReference.c)
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
