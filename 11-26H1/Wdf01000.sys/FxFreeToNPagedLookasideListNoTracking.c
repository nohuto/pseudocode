/*
 * XREFs of FxFreeToNPagedLookasideListNoTracking
 * Callers:
 *     ?SelfDestruct@FxRequestFromLookaside@@MEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxFreeToNPagedLookasideListNoTracking(_NPAGED_LOOKASIDE_LIST *Lookaside, _SLIST_ENTRY *Entry)
{
  USHORT Depth; // bx

  Depth = Lookaside->L.Depth;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) >= Depth )
  {
    ((void (__fastcall *)(_SLIST_ENTRY *))Lookaside->L.FreeEx)(Entry);
  }
  else
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, Entry);
  }
}
