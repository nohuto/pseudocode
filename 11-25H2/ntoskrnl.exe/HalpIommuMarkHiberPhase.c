/*
 * XREFs of HalpIommuMarkHiberPhase
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PoSetHiberRange
 */

void __fastcall HalpIommuMarkHiberPhase(PVOID MemoryMap)
{
  ULONG_PTR *i; // rbx
  PVOID *j; // rbx
  PVOID *k; // rsi

  for ( i = (ULONG_PTR *)HalpIommuList; i != &HalpIommuList; i = (ULONG_PTR *)*i )
  {
    if ( i[40] )
    {
      guard_dispatch_icall_no_overrides((__int64)MemoryMap, i[2]);
    }
  }
  if ( MemoryMap )
  {
    PoSetHiberRange(MemoryMap, 2u, &IommupSystemContextListPushLock, 8uLL, 'IlaH');
    for ( j = (PVOID *)IommupSystemContextListHead; j != &IommupSystemContextListHead; j = (PVOID *)*j )
    {
      PoSetHiberRange(MemoryMap, 2u, j, 0x40uLL, 'IlaH');
      for ( k = (PVOID *)j[6]; k != j + 6; k = (PVOID *)*k )
      {
        PoSetHiberRange(MemoryMap, 2u, k, 0x1058uLL, 'IlaH');
      }
    }
  }
}
