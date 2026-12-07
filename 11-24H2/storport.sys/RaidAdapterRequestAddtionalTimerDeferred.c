/*
 * XREFs of RaidAdapterRequestAddtionalTimerDeferred
 * Callers:
 *     StorpRequestTimer
 * Callees:
 *     RaidAllocateDeferredItem
 *     RaidQueueDeferredItem
 */

__int64 __fastcall RaidAdapterRequestAddtionalTimerDeferred(_SLIST_HEADER *a1, __int64 a2, _SLIST_ENTRY *a3, int a4)
{
  char *v4; // rdi
  PSLIST_ENTRY DeferredItem; // rax

  v4 = (char *)&a1[63];
  DeferredItem = RaidAllocateDeferredItem(a1 + 63);
  if ( DeferredItem )
  {
    LODWORD(DeferredItem[2].Next) = 11;
    *((_QWORD *)&DeferredItem[2].Next + 1) = a2;
    DeferredItem[3].Next = a3;
    *((_DWORD *)&DeferredItem[3].Next + 2) = a4;
    RaidQueueDeferredItem(v4, DeferredItem);
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    return 3238002691LL;
  }
}
