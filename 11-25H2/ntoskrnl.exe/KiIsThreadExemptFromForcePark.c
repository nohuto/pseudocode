/*
 * XREFs of KiIsThreadExemptFromForcePark
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     <none>
 */

char __fastcall KiIsThreadExemptFromForcePark(__int64 a1)
{
  char v1; // dl
  char v2; // r8
  bool v3; // al

  v1 = 0;
  if ( !dword_140FC62E4 || (v2 = 1, (*(_DWORD *)(a1 + 116) & 8) == 0) )
  {
    v2 = 0;
  }
  v3 = dword_140FC62E8 && (*(_DWORD *)(a1 + 484) || *(_BYTE *)(a1 + 390) == 1);
  if ( v2 || v3 )
  {
    return 1;
  }
  return v1;
}
