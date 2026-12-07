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

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
  if ( ++dword_14022A374 == 1 )
  {
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(39);
  }
  KeReleaseSpinLock(&qword_14022D6E0, v0);
}
