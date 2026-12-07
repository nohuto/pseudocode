/*
 * XREFs of MiCrashdumpRemovePte
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 */

__int64 __fastcall MiCrashdumpRemovePte(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v5; // rdx

  if ( a3 == 3 )
  {
    LeafVa = MiGetLeafVa((unsigned __int64)a2);
    if ( (unsigned int)MiGetSystemRegionType(LeafVa) != 7 )
    {
      return 1LL;
    }
  }
  else if ( !a3 )
  {
    v5 = *a2;
    if ( (v5 & 1) != 0
      && (*(_QWORD *)(48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
    {
      guard_dispatch_icall_no_overrides(**(_QWORD **)(a1 + 184));
    }
  }
  return 0LL;
}
