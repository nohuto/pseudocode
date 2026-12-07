/*
 * XREFs of IppCleanupSubInterface
 * Callers:
 *     IppInspectInjectReceive
 *     IppLbIndicatePackets
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(Context[7], (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  }
  else
  {
    IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
}
