/*
 * XREFs of MiStoreFreeWriteSupport
 * Callers:
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPages
 * Callees:
 *     ObDereferenceObjectDeferDeleteWithTag
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall MiStoreFreeWriteSupport(PSLIST_ENTRY ListEntry, _SLIST_HEADER *a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)&ListEntry[1].Next + 1);
  if ( v4 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v4, 'fPmM');
    *((_QWORD *)&ListEntry[1].Next + 1) = 0LL;
  }
  return RtlpInterlockedPushEntrySList(a2 + 86, ListEntry);
}
