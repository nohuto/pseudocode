/*
 * XREFs of PciFilterRequirementsListInterrupts @ 0x140083440
 * Callers:
 *     PciBridgeFilterRequirementsListInterrupts @ 0x140050ECC (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciRcec_FilterResourceRequirements @ 0x140064DA0 (PciRcec_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x14001D6CC (NullResourceRequirement.c)
 */

void __fastcall PciFilterRequirementsListInterrupts(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 i; // r11
  __int64 v6; // rax
  unsigned int v7; // r10d
  unsigned int j; // edx
  __int64 v9; // rcx
  unsigned int v10; // r9d

  v2 = 0;
  v3 = a2 + 32;
  for ( i = a2; v2 < *(_DWORD *)(i + 28); ++v2 )
  {
    v6 = *(unsigned int *)(v3 + 4);
    v7 = 0;
    for ( j = a1; v7 < (unsigned int)v6; ++v7 )
    {
      v9 = v3 + 32LL * v7 + 8;
      if ( *(_BYTE *)(v9 + 1) == 2 && (!a1 || (*(_BYTE *)v9 & 8) == 0) )
      {
        if ( j )
        {
          if ( !BYTE1(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) )
          {
            *(_WORD *)(v9 + 4) |= 4u;
            *(_WORD *)(v9 + 16) = 2;
          }
          if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
          {
            v10 = *(_DWORD *)(v9 + 12) - *(_DWORD *)(v9 + 8) + 1;
            if ( v10 <= j )
            {
              j -= v10;
            }
            else
            {
              *(_DWORD *)(v9 + 8) = *(_DWORD *)(v9 + 12) - j + 1;
              j = 0;
            }
          }
          else
          {
            --j;
          }
        }
        else
        {
          NullResourceRequirement((_WORD *)v9);
        }
      }
      v6 = *(unsigned int *)(v3 + 4);
    }
    v3 += 32 * v6 + 8;
  }
}
