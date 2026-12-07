/*
 * XREFs of UdpOffloadDisableUroForIpsec
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 */

void UdpOffloadDisableUroForIpsec()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
  if ( ++dword_14022A39C == 1 )
  {
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(39);
  }
  KeReleaseSpinLock(&qword_14022D768, v0);
}
