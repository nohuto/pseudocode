/*
 * XREFs of USBPORT_RestoreConfigFlag @ 0x180037870
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180038AC8 (USBPORT_TurnUsbControllerOn.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_ReleasePortControl @ 0x180028708 (MPf_ReleasePortControl.c)
 */

void __fastcall USBPORT_RestoreConfigFlag(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al
  ULONG_PTR v3; // rbx
  KIRQL v4; // bp

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
    v3 = *(_QWORD *)(v1 + 1040);
    v4 = v2;
    if ( v3 )
    {
      v3 = *(_QWORD *)(v3 + 64);
      USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
      LODWORD(v3) = *(_DWORD *)(v3 + 1112);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v4);
    if ( !(_DWORD)v3 )
      MPf_ReleasePortControl(v1);
  }
}
