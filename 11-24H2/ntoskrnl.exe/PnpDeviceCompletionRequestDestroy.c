/*
 * XREFs of PnpDeviceCompletionRequestDestroy
 * Callers:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionRoutine
 * Callees:
 *     IoAllocateWorkItem
 *     IoQueueWorkItemEx
 */

void __fastcall PnpDeviceCompletionRequestDestroy(PVOID Context)
{
  _IO_WORKITEM *WorkItem; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 14, 0xFFFFFFFF) == 1 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*((_QWORD *)Context + 2) + 32LL));
    if ( WorkItem )
    {
      IoQueueWorkItemEx(WorkItem, PnpDeviceCompletionRequestDestroyWorkItem, DelayedWorkQueue, Context);
    }
  }
}
