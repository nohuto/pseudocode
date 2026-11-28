/*
 * XREFs of InetReleasePort @ 0x140084E04
 * Callers:
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061A90 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140125D60 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 *     InetReleasePortUnderLock @ 0x140083500 (InetReleasePortUnderLock.c)
 *     UdpOffloadEnableUroForIpsec @ 0x140156ECC (UdpOffloadEnableUroForIpsec.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((_RTL_BITMAP *)Resource, a2, a3, a4, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( LODWORD(Resource[1].SystemResourcesList.Flink) == 17 && a2 == -27631 )
    UdpOffloadEnableUroForIpsec();
}
