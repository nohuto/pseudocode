/*
 * XREFs of PfpPrefetchSharedInitialize
 * Callers:
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     KeInitializeEvent
 *     memset_0
 */

void __fastcall PfpPrefetchSharedInitialize(__int64 a1)
{
  memset_0((void *)a1, 0, 0x90uLL);
  *(_QWORD *)(a1 + 48) = a1;
  *(_QWORD *)(a1 + 40) = PfpPrefetchSharedConflictNotifyStart;
  KeInitializeEvent((PRKEVENT)(a1 + 88), NotificationEvent, 0);
  *(_QWORD *)(a1 + 120) = 1LL;
}
