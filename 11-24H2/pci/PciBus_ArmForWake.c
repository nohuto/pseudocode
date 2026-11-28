/*
 * XREFs of PciBus_ArmForWake @ 0x140004C1C
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x140002CC0 (PciBusSystemPowerCompletion.c)
 *     PciDevice_WaitWake @ 0x140003D30 (PciDevice_WaitWake.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_ArmForWake(__int64 a1)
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
    v5 = ++*(_WORD *)(a1 + 628);
    KeReleaseSpinLock(v3, v4);
    if ( v5 == 1 )
      PciBus_WakeStateM(a1, 0LL);
  }
}
