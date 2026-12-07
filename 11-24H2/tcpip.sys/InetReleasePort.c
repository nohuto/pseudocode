/*
 * XREFs of InetReleasePort
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 * Callees:
 *     InetReleasePortUnderLock
 *     PtClientReleasePortRange
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((RTL_BITMAP *)Resource, a2, a3, a4, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  }
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && a2 == -27631 )
  {
    UdpOffloadEnableUroForIpsec();
  }
}
