/*
 * XREFs of TcpipUpdateUroDisabledMask
 * Callers:
 *     IpAttachIpsClient
 *     IppDetachIpsClientCompleteWorkerRoutine
 *     UdpIncompatibleUroCalloutNotify
 *     UdpOffloadSetUro
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 */

void __fastcall TcpipUpdateUroDisabledMask(unsigned int a1, char a2)
{
  KIRQL v3; // bl

  if ( a2 )
  {
    _interlockedbittestandset(&UroDisabledMask, a1);
  }
  else
  {
    _interlockedbittestandreset(&UroDisabledMask, a1);
  }
  _InterlockedIncrement(&UdpUsoEpoch);
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
  UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(a1);
  KeReleaseSpinLock(&qword_14022D768, v3);
}
