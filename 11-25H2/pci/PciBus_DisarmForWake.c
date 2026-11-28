/*
 * XREFs of PciBus_DisarmForWake @ 0x140004B88
 * Callers:
 *     PciDevice_WaitWake @ 0x140003D30 (PciDevice_WaitWake.c)
 *     PciBus_SetPower @ 0x1400042D0 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x140005CC0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciBus_RunDownWake @ 0x14008393C (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx

  v1 = *(_QWORD *)(a1 + 144);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 560);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
    v5 = --*(_WORD *)(a1 + 628);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      PciBus_WakeStateM(a1, 1LL);
  }
}
