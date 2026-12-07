/*
 * XREFs of ?RmpReallocateHeap@@YAPEAXPEAX_K@Z
 * Callers:
 *     ??$RmpArrayGrow@PEAG@@YAJPEAPEAPEAGPEAKK@Z
 *     ??$RmpArrayGrow@U_HAM_TERMINATION_HOST_BLOCK@@@@YAJPEAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAKK@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall RmpReallocateHeap(void *a1, SIZE_T a2)
{
  return RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1, a2);
}
