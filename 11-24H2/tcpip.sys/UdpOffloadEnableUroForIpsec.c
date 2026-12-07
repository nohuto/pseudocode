/*
 * XREFs of UdpOffloadEnableUroForIpsec
 * Callers:
 *     InetReleasePort
 *     TcpCloseEndpointWorkQueueRoutine
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 */

void UdpOffloadEnableUroForIpsec()
{
  KIRQL v0; // al
  bool v1; // zf
  KIRQL v2; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
  v1 = dword_14022A39C-- == 1;
  v2 = v0;
  if ( v1 )
  {
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(40);
  }
  KeReleaseSpinLock(&qword_14022D768, v2);
}
