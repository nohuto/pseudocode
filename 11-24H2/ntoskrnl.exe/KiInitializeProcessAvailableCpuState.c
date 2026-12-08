/*
 * XREFs of KiInitializeProcessAvailableCpuState
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     memset_0
 */

__int64 (__fastcall *__fastcall KiInitializeProcessAvailableCpuState(
        _KPROCESS_AVAILABLE_CPU_STATE *a1,
        __int64 a2,
        __int64 a3))()
{
  _KI_AVAILABLE_CPUS_WORK_ITEM *p_WorkItem; // rbx
  __int64 (__fastcall *result)(); // rax

  p_WorkItem = &a1->WorkItem;
  *(_OWORD *)&a1->SequenceNumber.AsULong64 = 0LL;
  a1->ForceParkSequenceNumber = 0LL;
  a1->SubscriptionList.Blink = 0LL;
  a1->SubscriptionLock.Value = 0LL;
  a1->Affinity = (_KAFFINITY_EX *)a2;
  a1->SubscriptionList.Blink = &a1->SubscriptionList;
  a1->SubscriptionList.Flink = &a1->SubscriptionList;
  memset_0(&a1->WorkItem, 0, sizeof(a1->WorkItem));
  p_WorkItem->ExWorkItem.List.Flink = 0LL;
  p_WorkItem->ExWorkItem.WorkerRoutine = (void (__fastcall *)(void *))KiAvailableCpusWorkItemCallbackWrapper;
  result = (__int64 (__fastcall *)())KiAvailableCpusProcessWorkItemCallback;
  p_WorkItem->ExWorkItem.Parameter = p_WorkItem;
  p_WorkItem->RundownRef.Count = 0LL;
  p_WorkItem->WorkState.AllFields = 0;
  p_WorkItem->Callback = (void (__fastcall *)(void *))KiAvailableCpusProcessWorkItemCallback;
  p_WorkItem->Context = (void *)a3;
  return result;
}
