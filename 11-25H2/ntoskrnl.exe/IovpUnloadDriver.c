/*
 * XREFs of IovpUnloadDriver
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     IopCheckUnloadDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsReferenceSiloContext
 */

__int64 __fastcall IovpUnloadDriver(_QWORD *Object)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct _KTHREAD *CurrentThread; // rcx
  _EJOB *v7; // rax
  _EJOB *v8; // rbx
  _WORK_QUEUE_ITEM WorkItem; // [rsp+30h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp-18h]
  char v12; // [rsp+90h] [rbp+10h] BYREF

  v12 = 0;
  if ( !Object[13] )
  {
    return 3221225488LL;
  }
  PsReferenceSiloContext(Object);
  if ( (int)IopCheckUnloadDriver(Object, &v12) >= 0 )
  {
    return 259LL;
  }
  ObfDereferenceObject(Object);
  if ( !v12 )
  {
    return 259LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process == PsInitialSystemProcess )
  {
    v7 = (_EJOB *)PdcCreateWatchdogAroundClientCall(CurrentThread, v3, v4, v5);
    v8 = PsAttachSiloToCurrentThread(v7);
    guard_dispatch_icall_no_overrides((__int64)Object);
    PsDetachSiloFromCurrentThread(v8);
  }
  else
  {
    memset_0(&WorkItem, 0, 0x50uLL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = Object;
    WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
    WorkItem.List.Flink = 0LL;
    WorkItem.Parameter = &WorkItem;
    ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  ObMakeTemporaryObject(Object);
  ObfDereferenceObject(Object);
  return 0LL;
}
