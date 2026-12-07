/*
 * XREFs of RtlpFreeDebugInfo
 * Callers:
 *     RtlDeleteCriticalSection
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 * Callees:
 *     RtlFreeHeap
 *     RtlpInterlockedPushEntrySList
 */

LOGICAL __fastcall RtlpFreeDebugInfo(char *a1)
{
  if ( LOWORD(RtlCriticalSectionDebugSList.Alignment) < 0xAu
    || &RtlpStaticDebugInfo <= (_UNKNOWN *)a1 && a1 < &RtlpForceCSToUseEvents )
  {
    return RtlpInterlockedPushEntrySList((__int128 *)&RtlCriticalSectionDebugSList, a1);
  }
  else
  {
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
}
