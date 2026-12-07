/*
 * XREFs of PopEtStringSet
 * Callers:
 *     PopEtEnergyContextSetState
 * Callees:
 *     PopEtStringReference
 *     RtlInternEntryDereference
 */

void __fastcall PopEtStringSet(volatile signed __int64 **a1, __int64 a2)
{
  if ( *a1 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, *a1);
  }
  *a1 = (volatile signed __int64 *)a2;
  if ( a2 )
  {
    PopEtStringReference(a2);
  }
}
