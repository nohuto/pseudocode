/*
 * XREFs of PciIoArbiter_GetNextAllocationRange @ 0x14006F100
 * Callers:
 *     <none>
 * Callees:
 *     PciSetAllocationAttributes @ 0x14006F078 (PciSetAllocationAttributes.c)
 *     ArbGetNextAllocationRange @ 0x140070410 (ArbGetNextAllocationRange.c)
 */

char __fastcall PciIoArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm6
  char v5; // bp
  char v6; // r11

  v3 = 0LL;
  if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC )
  {
    v5 = 1;
    v3 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = PciBridgeOrderingList;
  }
  else
  {
    v5 = 0;
  }
  ArbGetNextAllocationRange();
  if ( v5 )
    *(_OWORD *)(a1 + 56) = v3;
  PciSetAllocationAttributes(a2);
  return v6;
}
