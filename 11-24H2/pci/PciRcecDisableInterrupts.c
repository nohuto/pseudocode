/*
 * XREFs of PciRcecDisableInterrupts @ 0x140030590
 * Callers:
 *     PciRcec_Remove @ 0x140030980 (PciRcec_Remove.c)
 *     PciRcec_SetPower @ 0x140030A20 (PciRcec_SetPower.c)
 *     PciRcec_Stop @ 0x140030C00 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x140030C50 (PciRcec_SurpriseRemoval.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

void __fastcall PciRcecDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  int v4; // r9d

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 2200);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2200));
    if ( *(char *)(a1 + 88) < 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 152);
      *(_DWORD *)(a1 + 200) = 0;
      PciWriteSlotConfig(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 80), a1 + 200, v4 + 44, 4u);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFF7FuLL);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
