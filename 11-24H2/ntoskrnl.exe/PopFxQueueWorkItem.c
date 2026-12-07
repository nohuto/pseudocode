/*
 * XREFs of PopFxQueueWorkItem
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxQueueWorkOrder
 *     PopHandleDevicePowerIrpCompletion
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExpTryQueueWorkItem
 *     KeReleaseSemaphore
 */

char __fastcall PopFxQueueWorkItem(__int64 a1, _LIST_ENTRY *a2, char a3)
{
  char result; // al

  if ( a3 || (result = ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), a2, 0x30u, 0)) == 0 )
  {
    ExInterlockedInsertTailList((PLIST_ENTRY)(a1 + 16), a2, (PKSPIN_LOCK)(a1 + 8));
    return KeReleaseSemaphore((PRKSEMAPHORE)(a1 + 32), 0, 1, 0);
  }
  return result;
}
