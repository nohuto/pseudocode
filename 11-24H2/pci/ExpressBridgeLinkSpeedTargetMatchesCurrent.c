/*
 * XREFs of ExpressBridgeLinkSpeedTargetMatchesCurrent @ 0x140029C7C
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140029D48 (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeLinkSpeedTargetMatchesCurrent(__int64 a1, __int16 a2)
{
  __int16 v4; // cx

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2376),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  v4 = *(_WORD *)(a1 + 2376) & 0xF;
  return (unsigned __int16)(v4 - 1) <= 6u && v4 == (__int16)(a2 + 1);
}
