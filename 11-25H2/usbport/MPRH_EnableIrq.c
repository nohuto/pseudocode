/*
 * XREFs of MPRH_EnableIrq @ 0x180038E24
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     MPf_SuspendController @ 0x180022620 (MPf_SuspendController.c)
 *     USBPORT_RhIntrEp_Insert_TxqIrp @ 0x180039E90 (USBPORT_RhIntrEp_Insert_TxqIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall MPRH_EnableIrq(ULONG_PTR a1, int a2)
{
  KIRQL v4; // r14
  KIRQL v5; // bl

  v4 = 0;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x4F444648u);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 440LL))(*(_QWORD *)(a1 + 1088));
    *(_DWORD *)(a1 + 1328) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1056), v4);
  }
}
