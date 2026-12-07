/*
 * XREFs of InetFindAndReferenceAf
 * Callers:
 *     InetGetSockOptSs
 *     InetResolveGetSockOptSs
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     OlmTcpRscGetAllStats
 *     RawCreateEndpoint
 *     RawGetAllGlobalParameters
 *     RawSetSockOptEndpoint
 *     TcpAfRundown
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCountConnectionsForFamily
 *     TcpCountRejectedConnections
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpFillGlobalCounterExWithGlobalRodStats
 *     TcpGetAllGlobalExParameters
 *     TcpGetAllGlobalParameters
 *     TcpGetAverageInSegSize
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInspectFindAndReferenceTcb
 *     TcpMppEvaluateFootprint
 *     TcpQueryRscPerformanceCounters
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpSetAllGlobalExParameters
 *     TcpSetAllGlobalParameters
 *     TcpSetConnectionObject
 *     TcpTlProviderIoControlCalloutRoutine
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCreateEndpoint
 *     UdpFillGlobalCounterExWithGlobalRodStats
 *     UdpGetAverageInNetBufferSize
 *     UdpQueryUroPerformanceCounters
 *     UdpSetAllGlobalParameters
 *     UdpSetDestinationEndpoint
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
    {
      _InterlockedAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
  KeLowerIrql(v5);
  return v6;
}
