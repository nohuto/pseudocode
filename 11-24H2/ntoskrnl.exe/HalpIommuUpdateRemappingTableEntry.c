/*
 * XREFs of HalpIommuUpdateRemappingTableEntry
 * Callers:
 *     HalpInterruptEnableNmi
 *     HalpInterruptRemap
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptSetRemappedDestination
 *     HalpSetIrtEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void HalpIommuUpdateRemappingTableEntry()
{
  ULONG_PTR *v0; // rbx
  int v1; // esi
  char v2; // bp
  ULONG_PTR *v3; // rdi

  v0 = (ULONG_PTR *)HalpIommuList;
  v1 = 0;
  v2 = 0;
  while ( v0 != &HalpIommuList )
  {
    v3 = v0;
    v0 = (ULONG_PTR *)*v0;
    if ( (v3[59] & 0x40) != 0 )
    {
      if ( !v1 || IommuRemappingPolicy == 2 || *((_DWORD *)v3 + 119) == 6 )
      {
        v2 = guard_dispatch_icall_no_overrides(v3[2]);
      }
      if ( v2 )
      {
        guard_dispatch_icall_no_overrides(v3[2]);
      }
      ++v1;
    }
  }
}
