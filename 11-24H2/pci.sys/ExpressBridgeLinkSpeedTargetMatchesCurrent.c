/*
 * XREFs of ExpressBridgeLinkSpeedTargetMatchesCurrent
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed
 * Callees:
 *     PciReadSlotConfig
 */

bool __fastcall ExpressBridgeLinkSpeedTargetMatchesCurrent(__int64 a1, __int16 a2)
{
  __int64 v4; // rcx

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2376),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  v4 = *(_WORD *)(a1 + 2376) & 0xF;
  return (unsigned __int16)(v4 - 1) <= 6u && (_WORD)v4 == (unsigned __int16)(a2 + 1);
}
