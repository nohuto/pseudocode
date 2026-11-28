/*
 * XREFs of FlTeredoNotifyChange @ 0x140126ACC
 * Callers:
 *     FlSetAllTeredoParameters @ 0x140126A30 (FlSetAllTeredoParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall FlTeredoNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  _QWORD *v5; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  Pool2 = ExAllocatePool2(64LL, 48LL, 1735289926LL);
  v5 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = 0;
    *(_QWORD *)Pool2 = &Fl6tpProviderState;
    if ( a3 )
    {
      *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a3;
      *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a3 + 16);
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      v5[1] = WorkItem;
      IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlTeredoNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 0x676E6C46u);
    }
  }
}
