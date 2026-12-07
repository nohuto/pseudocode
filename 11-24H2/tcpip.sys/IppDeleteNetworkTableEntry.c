/*
 * XREFs of IppDeleteNetworkTableEntry
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _LIST_ENTRY *Blink; // rcx

  RtlRemoveEntryHashTable(&stru_14022D928, P, 0LL);
  Blink = P[3].Linkage.Blink;
  if ( Blink )
  {
    ExFreePoolWithTag(Blink, 'xCbF');
  }
  ExFreePoolWithTag(P, 'clPI');
  --dword_14022D950;
  return 0LL;
}
