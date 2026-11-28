/*
 * XREFs of USBPORT_SuspendDM_Timer @ 0x180031D0C
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x180035A00 (USBPORT_FdoDevicePowerState.c)
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x180013400 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SuspendDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v4 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 2 )
  {
    *(_DWORD *)(v1 + 1336) = 5;
    KeReleaseSpinLock(v4, v3);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    USBPORT_ProcessNeoStateChangeList(a1);
  }
  else
  {
    KeReleaseSpinLock(v4, v3);
  }
}
