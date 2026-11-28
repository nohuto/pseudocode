/*
 * XREFs of ExpressBridgeSaveLinkControlRegisters @ 0x140005544
 * Callers:
 *     ExpressBridgePowerDown @ 0x1400065C4 (ExpressBridgePowerDown.c)
 *     ExpressBridgeStop @ 0x14005B7B0 (ExpressBridgeStop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

void __fastcall ExpressBridgeSaveLinkControlRegisters(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 2384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2384));
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 2368,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2);
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 2378,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2);
  KeReleaseSpinLock(v1, v3);
}
