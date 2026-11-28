/*
 * XREFs of UdpOffloadDisableUroForIpsec @ 0x140156E74
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1400BCAF4 (InetAcquirePort.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void UdpOffloadDisableUroForIpsec()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
  if ( ++dword_14022A39C == 1 )
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x27u);
  KeReleaseSpinLock(&qword_14022D768, v0);
}
