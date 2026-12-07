/*
 * XREFs of TppWorkpFree
 * Callers:
 *     TppCallbackEpilog
 * Callees:
 *     RtlFreeHeap
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppWorkpFree(void *a1)
{
  TppCleanupGroupMemberDestroy();
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, a1);
}
