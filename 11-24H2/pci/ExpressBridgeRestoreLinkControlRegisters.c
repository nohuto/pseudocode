/*
 * XREFs of ExpressBridgeRestoreLinkControlRegisters @ 0x14000293C
 * Callers:
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

void __fastcall ExpressBridgeRestoreLinkControlRegisters(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 2384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 2368,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2);
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2378,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2);
  KeReleaseSpinLock(v1, v3);
}
