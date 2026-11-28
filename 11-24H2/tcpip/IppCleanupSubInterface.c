/*
 * XREFs of IppCleanupSubInterface @ 0x14011F61C
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppInspectInjectReceive @ 0x14000B870 (IppInspectInjectReceive.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14000CA10 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppCleanupSubInterface(PIO_WORKITEM *Context)
{
  if ( KeGetCurrentIrql() )
    IoQueueWorkItem(Context[7], (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  else
    IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
}
