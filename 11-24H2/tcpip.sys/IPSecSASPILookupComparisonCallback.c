/*
 * XREFs of IPSecSASPILookupComparisonCallback
 * Callers:
 *     IPSecLookupInHashTable
 * Callees:
 *     <none>
 */

bool __fastcall IPSecSASPILookupComparisonCallback(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx

  v3 = a1 + 128;
  if ( !a1 )
  {
    v3 = 216LL;
  }
  return (*(_DWORD *)v3 & 0xFFFFFFFE) == *a2;
}
