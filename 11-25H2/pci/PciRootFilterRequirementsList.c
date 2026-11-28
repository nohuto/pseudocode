/*
 * XREFs of PciRootFilterRequirementsList @ 0x1400825F0
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x14007E310 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootFilterRequirementsList(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 i; // rcx
  __int64 v5; // rax
  unsigned int j; // edx
  __int64 v7; // rax

  v2 = 0;
  for ( i = a2 + 32; v2 < *(_DWORD *)(a2 + 28); ++v2 )
  {
    v5 = *(unsigned int *)(i + 4);
    for ( j = 0; j < (unsigned int)v5; ++j )
    {
      v7 = 32LL * j;
      if ( *(_BYTE *)(v7 + i + 9) == 3 )
        *(_WORD *)(v7 + i + 12) |= 0x100u;
      v5 = *(unsigned int *)(i + 4);
    }
    i += 32 * v5 + 8;
  }
  return 0LL;
}
