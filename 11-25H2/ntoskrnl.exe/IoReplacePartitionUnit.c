/*
 * XREFs of IoReplacePartitionUnit
 * Callers:
 *     NtReplacePartitionUnit
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     PnpReplacePartitionUnit
 */

NTSTATUS __stdcall IoReplacePartitionUnit(PDEVICE_OBJECT TargetPdo, PDEVICE_OBJECT SparePdo, ULONG Flags)
{
  _QWORD v7[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG v8; // [rsp+40h] [rbp-40h]
  NTSTATUS v9; // [rsp+44h] [rbp-3Ch]
  _KEVENT Event; // [rsp+48h] [rbp-38h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+60h] [rbp-20h] BYREF

  memset_0(v7, 0, 0x50uLL);
  v7[0] = TargetPdo;
  v7[1] = SparePdo;
  v8 = Flags;
  v9 = STATUS_UNSUCCESSFUL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    PnpReplacePartitionUnit((__int64)v7);
  }
  else
  {
    WorkItem.List.Flink = 0LL;
    WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpReplacePartitionUnit;
    WorkItem.Parameter = v7;
    ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return v9;
}
