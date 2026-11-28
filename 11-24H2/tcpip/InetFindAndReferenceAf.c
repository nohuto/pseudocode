/*
 * XREFs of InetFindAndReferenceAf @ 0x14008A5F0
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400E04E0 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     InetGetSockOptSs @ 0x1400E6C94 (InetGetSockOptSs.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C74 (OlmTcpRscGetAllStats.c)
 *     RawCreateEndpoint @ 0x14011A210 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011ED4C (UdpQueryUroPerformanceCounters.c)
 *     InetResolveGetSockOptSs @ 0x14012098C (InetResolveGetSockOptSs.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x140126010 (TcpTlProviderIoControlCalloutRoutine.c)
 *     UdpGetAverageInNetBufferSize @ 0x140134134 (UdpGetAverageInNetBufferSize.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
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
 *     RawGetAllGlobalParameters @ 0x140159F10 (RawGetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetFindAndReferenceAf(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  KIRQL v5; // bp
  __int64 v6; // rbx
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 + 240;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 8 * v3 + 472);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v5);
  return v6;
}
