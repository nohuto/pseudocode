/*
 * XREFs of USBPORT_DeferIrpProcessing @ 0x1800422E0
 * Callers:
 *     USBPORT_QueuePowerWorker @ 0x180037764 (USBPORT_QueuePowerWorker.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x180024B80 (USBPORT_QueueWorkItem.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x180042258 (USBPORT_AllocateIrpWorkItem.c)
 */

void __fastcall USBPORT_DeferIrpProcessing(_LIST_ENTRY *Object, _LIST_ENTRY *a2, _LIST_ENTRY *a3)
{
  _LIST_ENTRY *Context; // rbx
  KIRQL v7; // dl
  _LIST_ENTRY **p_Blink; // rcx
  _LIST_ENTRY *v9; // rax
  struct _IO_WORKITEM *Flink; // rdx

  BYTE3(a3[11].Blink->Flink) |= 1u;
  ObfReferenceObject(Object);
  Context = (_LIST_ENTRY *)USBPORT_AllocateIrpWorkItem();
  if ( Context )
    goto LABEL_8;
  v7 = KeAcquireSpinLockRaiseToDpc(&DeferredIrpsSpinLock);
  if ( EmergencyWorkItemInUse
    || (Context = (_LIST_ENTRY *)EmergencyWorkItem, EmergencyWorkItemInUse = 1, !EmergencyWorkItem) )
  {
    a3[7].Blink = Object;
    p_Blink = &a3[10].Blink;
    a3[8].Flink = a2;
    a3[11].Flink = (_LIST_ENTRY *)((char *)a3 + 168);
    a3[10].Blink = (_LIST_ENTRY *)((char *)a3 + 168);
    v9 = (_LIST_ENTRY *)qword_18004C6D8;
    if ( *(__int64 **)qword_18004C6D8 != &DeferredIrps )
      __fastfail(3u);
    *p_Blink = (_LIST_ENTRY *)&DeferredIrps;
    a3[11].Flink = v9;
    v9->Flink = (_LIST_ENTRY *)p_Blink;
    qword_18004C6D8 = (__int64)&a3[10].Blink;
  }
  KeReleaseSpinLock(&DeferredIrpsSpinLock, v7);
  if ( Context )
  {
LABEL_8:
    IoInitializeWorkItem(Object, (PIO_WORKITEM)Context->Flink);
    Flink = (struct _IO_WORKITEM *)Context->Flink;
    Context->Blink = a2;
    Context[1].Flink = a3;
    USBPORT_QueueWorkItem(Object, Flink, USBPORT_ProcessIrpWorkItem, DelayedWorkQueue, Context, 1);
  }
}
