/*
 * XREFs of PciMatchResourcesWithRequirements @ 0x140072DA8
 * Callers:
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMatchResourcesWithRequirements(_BYTE *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // r10d
  const signed __int16 *v6; // rdx
  char v7; // r8
  char v8; // r9

  v4 = 0;
  v6 = (const signed __int16 *)(a2 + 4);
  v7 = 1;
  while ( v4 < 0xD )
  {
    v8 = *((_BYTE *)v6 - 3);
    if ( v8 && !_bittest16(v6, 0xCu) && (!a4 || v8 != 1) && v8 != *a1 && *a1 )
      return 0;
    ++v4;
    a1 += 20;
    v6 += 16;
  }
  return v7;
}
