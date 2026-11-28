/*
 * XREFs of UdpOffloadEnableUroForIpsec @ 0x140156CAC
 * Callers:
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1400851C4 (InetReleasePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E9A0 (TcpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F404 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void UdpOffloadEnableUroForIpsec()
{
  KIRQL v0; // al
  bool v1; // zf
  KIRQL v2; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
  v1 = dword_14022A374-- == 1;
  v2 = v0;
  if ( v1 )
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x28u);
  KeReleaseSpinLock(&qword_14022D6E0, v2);
}
