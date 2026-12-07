/*
 * XREFs of IoInvalidateInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     <none>
 */

void (*IoInvalidateInit())(__int64)
{
  void (*result)(__int64); // rax

  IoInvalidateBusRelationsMutex.Count = 1;
  IoInvalidateBusRelationsLock = 0LL;
  IoInvalidateBusRelationsMutex.Event.Header.WaitListHead.Blink = &IoInvalidateBusRelationsMutex.Event.Header.WaitListHead;
  IoInvalidateBusRelationsMutex.Event.Header.WaitListHead.Flink = &IoInvalidateBusRelationsMutex.Event.Header.WaitListHead;
  qword_140F8D198 = (__int64)&IoInvalidateBusRelationsQueue;
  IoInvalidateBusRelationsQueue = (__int64)&IoInvalidateBusRelationsQueue;
  result = IopInvalidateBusRelationsWorker;
  IoInvalidateBusRelationsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopInvalidateBusRelationsWorker;
  IoInvalidateBusRelationsMutex.Owner = 0LL;
  IoInvalidateBusRelationsMutex.Contention = 0;
  LOWORD(IoInvalidateBusRelationsMutex.Event.Header.Lock) = 1;
  IoInvalidateBusRelationsMutex.Event.Header.Size = 6;
  IoInvalidateBusRelationsMutex.Event.Header.SignalState = 0;
  IoInvalidateBusRelationsWorkItem.Parameter = 0LL;
  IoInvalidateBusRelationsWorkItem.List.Flink = 0LL;
  return result;
}
