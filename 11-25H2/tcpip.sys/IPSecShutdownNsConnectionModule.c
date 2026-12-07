/*
 * XREFs of IPSecShutdownNsConnectionModule
 * Callers:
 *     IPSecUnInitAllModules
 * Callees:
 *     IPSecDestroyHashTable
 */

void __fastcall IPSecShutdownNsConnectionModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( IPSecNsConnectionWireInfoHashTable )
    {
      IPSecDestroyHashTable((void **)&IPSecNsConnectionWireInfoHashTable);
    }
    if ( IPSecNsConnectionHostInfoHashTable )
    {
      IPSecDestroyHashTable((void **)&IPSecNsConnectionHostInfoHashTable);
    }
    ExDeleteNPagedLookasideList(&gIPSecConnentryLookaside);
    if ( gNsConnDbLock )
    {
      NdisFreeRWLock(gNsConnDbLock);
      gNsConnDbLock = 0LL;
    }
    *a1 = 0;
  }
}
