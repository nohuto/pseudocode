/*
 * XREFs of TcpipUpdateUroDisabledMask @ 0x140156DE4
 * Callers:
 *     UdpIncompatibleUroCalloutNotify @ 0x140156E50 (UdpIncompatibleUroCalloutNotify.c)
 *     UdpOffloadSetUro @ 0x1401570C8 (UdpOffloadSetUro.c)
 *     IpAttachIpsClient @ 0x140181280 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140182A70 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void __fastcall TcpipUpdateUroDisabledMask(unsigned int a1, char a2)
{
  KIRQL v3; // bl

  if ( a2 )
    _interlockedbittestandset(&UroDisabledMask, a1);
  else
    _interlockedbittestandreset(&UroDisabledMask, a1);
  _InterlockedIncrement(&UdpUsoEpoch);
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
  UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(a1);
  KeReleaseSpinLock(&qword_14022D768, v3);
}
