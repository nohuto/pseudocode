/*
 * XREFs of USBPORT_BusContextReleaseTt @ 0x1800303A8
 * Callers:
 *     USBPORT_ComputeAllocatedBandwidth @ 0x18002984C (USBPORT_ComputeAllocatedBandwidth.c)
 *     USBPORT_ComputeTotalBandwidth @ 0x180029AAC (USBPORT_ComputeTotalBandwidth.c)
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_BusContextReleaseTt(__int64 a1, int *a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbx
  KSPIN_LOCK *v7; // rdi

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)a2, *a2, 0x43737542u);
  v7 = (KSPIN_LOCK *)(v3 + 1312);
  LOBYTE(v3) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1312));
  USBPORT_DereferenceTt(a1, a3, (__int64)a2, 0x54547362u);
  KeReleaseSpinLock(v7, v3);
}
