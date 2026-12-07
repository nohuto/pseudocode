/*
 * XREFs of PopEtEnergyContextCleanup
 * Callers:
 *     PoEnergyContextCleanup
 * Callees:
 *     PopEtAppIdDereference
 *     RtlInternEntryDereference
 */

void __fastcall PopEtEnergyContextCleanup(__int64 a1)
{
  __int64 v2; // rcx
  volatile signed __int64 *v3; // rdx

  v2 = *(_QWORD *)(a1 + 456);
  if ( v2 )
  {
    PopEtAppIdDereference(v2);
    *(_QWORD *)(a1 + 456) = 0LL;
  }
  v3 = *(volatile signed __int64 **)(a1 + 464);
  if ( v3 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v3);
    *(_QWORD *)(a1 + 464) = 0LL;
  }
}
