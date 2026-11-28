/*
 * XREFs of ExpressBridgeGetLinkState @ 0x14001B3D0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetLinkState(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 1008LL);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 2376),
    *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 929LL) + 18,
    2u);
  return (*(_WORD *)(v1 + 2376) & 0x2000) != 0;
}
