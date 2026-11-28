/*
 * XREFs of PciLinkConfigInterfaceGetLinkInformation @ 0x14002EF30
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciLinkConfigInterfaceGetLinkInformation(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  KIRQL v5; // bl

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 1008LL);
  if ( *(_BYTE *)(v3 + 2412) )
    return 3221225659LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2384));
  *(_DWORD *)a2 = *(_DWORD *)(v3 + 2416) & *(_DWORD *)(*(_QWORD *)(v3 + 2360) + 56LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v3 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
    (unsigned __int8 *)(v3 + 2376),
    *(unsigned __int8 *)(*(_QWORD *)(v3 + 8) + 929LL) + 18,
    2u);
  *(_WORD *)(a2 + 4) = (*(_WORD *)(v3 + 2376) >> 4) & 0x3F;
  *(_DWORD *)(a2 + 8) = (*(_WORD *)(v3 + 2376) & 0xF) - 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2384), v5);
  return 0LL;
}
