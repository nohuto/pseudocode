/*
 * XREFs of MiDeleteDeferredCloneDescriptors
 * Callers:
 *     MiDeleteCloneZombies
 * Callees:
 *     RtlAvlRemoveNode
 *     RtlpInterlockedFlushSList
 */

_SLIST_ENTRY *__fastcall MiDeleteDeferredCloneDescriptors(__int64 a1)
{
  _SLIST_ENTRY *v2; // rsi
  PSLIST_ENTRY v3; // rdi
  struct _LIST_ENTRY *v4; // rbp
  _SLIST_ENTRY *v5; // rbx

  v2 = 0LL;
  v3 = RtlpInterlockedFlushSList((PSLIST_HEADER)(*(_QWORD *)(a1 + 1040) + 1072LL));
  if ( v3 )
  {
    v4 = (struct _LIST_ENTRY *)(a1 + 640);
    do
    {
      v5 = v3 - 5;
      v3 = v3->Next;
      RtlAvlRemoveNode(v4, (__int64)v5);
      v5->Next = v2;
      v2 = v5;
    }
    while ( v3 );
  }
  return v2;
}
