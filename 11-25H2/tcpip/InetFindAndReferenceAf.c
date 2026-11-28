/*
 * XREFs of InetFindAndReferenceAf @ 0x14008A9B0
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008B030 (RawSetSockOptEndpoint.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400DD400 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     InetGetSockOptSs @ 0x1400E6944 (InetGetSockOptSs.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     OlmTcpRscGetAllStats @ 0x1400F4C94 (OlmTcpRscGetAllStats.c)
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 *     UdpQueryUroPerformanceCounters @ 0x14011EFEC (UdpQueryUroPerformanceCounters.c)
 *     InetResolveGetSockOptSs @ 0x140120C2C (InetResolveGetSockOptSs.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1401262B0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     UdpGetAverageInNetBufferSize @ 0x1401342C4 (UdpGetAverageInNetBufferSize.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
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
 *     RawGetAllGlobalParameters @ 0x140159CF0 (RawGetAllGlobalParameters.c)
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
