/*
 * XREFs of ?RmpReallocateHeap@@YAPEAXPEAX_K@Z
 * Callers:
 *     ??$RmpArrayGrow@PEAG@@YAJPEAPEAPEAGPEAKK@Z
 *     ??$RmpArrayGrow@PEAU_RM_PARTITION@@@@YAJPEAPEAPEAU_RM_PARTITION@@PEAKK@Z
 *     ??$RmpArrayGrow@U_HAM_TERMINATION_HOST_BLOCK@@@@YAJPEAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAKK@Z
 *     ??$RmpArrayGrow@U_RM_PROCESS_ID_HOST_METRICS_PAIR@@@@YAJPEAPEAU_RM_PROCESS_ID_HOST_METRICS_PAIR@@PEAKK@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall RmpReallocateHeap(void *a1, SIZE_T a2)
{
  return RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1, a2);
}
