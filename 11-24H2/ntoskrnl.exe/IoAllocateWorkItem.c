/*
 * XREFs of IoAllocateWorkItem
 * Callers:
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     ExAllocatePool2
 */

PIO_WORKITEM __stdcall IoAllocateWorkItem(PDEVICE_OBJECT DeviceObject)
{
  PIO_WORKITEM result; // rax

  result = (PIO_WORKITEM)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'IWoI');
  if ( result )
  {
    result->IoObject = DeviceObject;
    result->Type = 1;
    result->WorkOnBehalfThread = 0LL;
    result->InsertTime = 0LL;
    result->QueueType = MaximumWorkQueue;
    result->WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopProcessWorkItem;
    result->WorkItem.Parameter = result;
    result->WorkItem.List.Flink = 0LL;
  }
  return result;
}
