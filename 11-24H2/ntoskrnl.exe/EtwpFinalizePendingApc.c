/*
 * XREFs of EtwpFinalizePendingApc
 * Callers:
 *     EtwpCancelApcThunk
 *     EtwpCancelPendingApcs
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall EtwpFinalizePendingApc(unsigned int **a1, _SLIST_ENTRY *a2)
{
  _InterlockedDecrement((volatile signed __int32 *)a1 + 44);
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)a1 + 2, a2 + 7);
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)*a1 + 170) + 704LL) + 8LL * **a1),
    1u);
}
