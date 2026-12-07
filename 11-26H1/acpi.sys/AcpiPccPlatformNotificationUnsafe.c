/*
 * XREFs of AcpiPccPlatformNotificationUnsafe
 * Callers:
 *     AcpiPccPlatformInterruptServiceRoutineDpc
 *     ACPIPccProcessSci
 * Callees:
 *     AcpiPccClearGenericStatusFields
 */

void __fastcall AcpiPccPlatformNotificationUnsafe(PVOID Context)
{
  __int64 v2; // rcx
  _IO_WORKITEM *WorkItem; // rax

  AcpiPccClearGenericStatusFields((__int64)Context, 0xFFF7u);
  if ( *(_QWORD *)(v2 + 392) )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 408));
    if ( WorkItem )
    {
      IoQueueWorkItemEx(WorkItem, AcpiPccPlatformNotificationWorker, DelayedWorkQueue, Context);
    }
  }
}
