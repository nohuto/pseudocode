/*
 * XREFs of UdpOffloadDisableUroForIpsec @ 0x140156C54
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1400BCEB4 (InetAcquirePort.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F404 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void UdpOffloadDisableUroForIpsec()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
  if ( ++dword_14022A374 == 1 )
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x27u);
  KeReleaseSpinLock(&qword_14022D6E0, v0);
}
