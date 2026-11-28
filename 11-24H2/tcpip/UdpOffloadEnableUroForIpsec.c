/*
 * XREFs of UdpOffloadEnableUroForIpsec @ 0x140156ECC
 * Callers:
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x140084E04 (InetReleasePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E5E0 (TcpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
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
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x28u);
  KeReleaseSpinLock(&qword_14022D768, v2);
}
