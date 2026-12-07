/*
 * XREFs of EtwTraceXSchedulerPriorityKickSend
 * Callers:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiHvEnlightenedGuestPriorityKick
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThreadsOnTarget
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceXSchedulerPriorityKickSend(int a1, int a2)
{
  _DWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v4; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v6 = 0;
  v3[0] = a1;
  v3[1] = a2;
  v4 = v3;
  v5 = 8;
  return EtwTraceKernelEvent((unsigned int)&v4, 1, -1610612704, 3957, 5245442);
}
