/*
 * XREFs of RaidAllocateDeferredItem
 * Callers:
 *     NvmeAdapterRequestAddtionalTimerDeferred
 *     RaidAdapterRequestAddtionalTimerDeferred
 *     StorPortBusy
 *     StorPortLogError
 *     StorPortNotification
 *     StorPortReady
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall RaidAllocateDeferredItem(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax

  result = ExpInterlockedPopEntrySList(a1 + 5);
  if ( result )
  {
    LODWORD(result[1].Next) = 134684674;
  }
  return result;
}
