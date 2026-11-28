/*
 * XREFs of PciType1_IoBase @ 0x14001D028
 * Callers:
 *     PciType1_GetResources @ 0x140012AC0 (PciType1_GetResources.c)
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_IoBase(__int64 a1)
{
  int v1; // eax

  v1 = *(unsigned __int8 *)(a1 + 28) << 8;
  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
    v1 |= *(unsigned __int16 *)(a1 + 48) << 16;
  return v1 & 0xFFFFF000;
}
