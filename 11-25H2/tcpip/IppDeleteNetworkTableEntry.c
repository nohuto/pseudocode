/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x14010BFD8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x14010BDD8 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _LIST_ENTRY *Blink; // rcx

  RtlRemoveEntryHashTable(&stru_14022D898, P, 0LL);
  Blink = P[3].Linkage.Blink;
  if ( Blink )
    ExFreePoolWithTag(Blink, 0x78436246u);
  ExFreePoolWithTag(P, 0x636C5049u);
  --dword_14022D8C0;
  return 0LL;
}
