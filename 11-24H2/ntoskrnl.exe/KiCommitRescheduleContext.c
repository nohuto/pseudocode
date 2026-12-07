/*
 * XREFs of KiCommitRescheduleContext
 * Callers:
 *     KeYieldExecution
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiDeferGroupSchedulingPreemption
 *     KiExitThreadWaitReschedule
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 */

__int64 __fastcall KiCommitRescheduleContext(
        unsigned __int8 *a1,
        struct _KPRCB *a2,
        char a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned __int8 v4; // di
  char v5; // si
  __int64 i; // rbp
  __int64 result; // rax
  unsigned __int8 *v11; // rcx
  unsigned __int8 v12; // dl

  v4 = 0;
  v5 = a3 | 2;
  if ( (WORD2(xmmword_140FC7B10) & 0x400) == 0 )
  {
    v5 = a3;
  }
  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    v4 |= KiCommitRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&a1[32 * i + 16 + 8 * (unsigned int)i],
            a2,
            v5,
            a4);
  }
  result = v4;
  if ( *((_DWORD *)a1 + 2) == 1 )
  {
    v11 = *(unsigned __int8 **)(*((_QWORD *)a1 + 2) + 36440LL);
    v12 = v11[1] + 1;
    v11[1] = v12;
    if ( v12 >= *v11 )
    {
      v11[1] = 0;
    }
  }
  return result;
}
