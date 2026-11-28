/*
 * XREFs of TcpipUpdateUroDisabledMask @ 0x140156BC4
 * Callers:
 *     UdpIncompatibleUroCalloutNotify @ 0x140156C30 (UdpIncompatibleUroCalloutNotify.c)
 *     UdpOffloadSetUro @ 0x140156EA8 (UdpOffloadSetUro.c)
 *     IpAttachIpsClient @ 0x140181070 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140182860 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F404 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void __fastcall TcpipUpdateUroDisabledMask(unsigned int a1, char a2)
{
  KIRQL v3; // bl

  if ( a2 )
    _interlockedbittestandset(&UroDisabledMask, a1);
  else
    _interlockedbittestandreset(&UroDisabledMask, a1);
  _InterlockedIncrement(&UdpUsoEpoch);
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
  UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(a1);
  KeReleaseSpinLock(&qword_14022D6E0, v3);
}
