/*
 * XREFs of PopEtAppIdDereference
 * Callers:
 *     PopEtAggregateKeyCleanup
 *     PopEtEnergyContextCleanup
 *     PopEtGetProcessAppId
 * Callees:
 *     RtlInternEntryDereference
 */

void __fastcall PopEtAppIdDereference(__int64 a1)
{
  if ( *(_WORD *)(a1 + 24) )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, (volatile signed __int64 *)a1);
  }
}
