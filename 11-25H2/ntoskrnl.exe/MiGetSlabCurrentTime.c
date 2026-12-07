/*
 * XREFs of MiGetSlabCurrentTime
 * Callers:
 *     MiAllocateDriverPage
 *     MiCheckMdlSlabFragmentation
 *     MiCreateSlabEntry
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 *     MiInsertSlabEntry
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSlabUpdateRecentFailure
 * Callees:
 *     <none>
 */

unsigned __int64 MiGetSlabCurrentTime()
{
  unsigned __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart == SharedUserData.InterruptTimeBias )
  {
    return 1LL;
  }
  return result;
}
