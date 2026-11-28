/*
 * XREFs of WfpVpnInitNrptTriggers @ 0x140168534
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F6F70 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x14016900C (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnInitNrptTriggers(__int64 a1, _QWORD *a2, __int64 a3)
{
  char *StartContext; // rdi
  void *v5; // r15
  void *v6; // r12
  struct _IO_WORKITEM *v7; // r14
  __int64 v8; // rax
  int *v9; // rsi
  __int64 v10; // rbx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v15; // rax
  NTSTATUS v16; // eax
  HANDLE v17; // r15
  __int64 v18; // r12
  __int64 v19; // rax
  bool v20; // zf
  HANDLE ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  PVOID DeferredContext; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+50h] BYREF
  PVOID Context; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a3;
  LOWORD(v24) = 0;
  BYTE2(v24) = 0;
  *a2 = 0LL;
  StartContext = 0LL;
  DeferredContext = 0LL;
  v5 = 0LL;
  ThreadHandle = 0LL;
  v6 = 0LL;
  Context = 0LL;
  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v8 = WfpPoolAllocNonPaged(56LL, 0x6E707641u, (__int64 *)&Context);
  v9 = (int *)Context;
  v10 = v8;
  if ( !v8 )
  {
    KeInitializeEvent((PRKEVENT)((char *)Context + 32), SynchronizationEvent, 0);
    *(_QWORD *)v9 = a1;
    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)TcpipDeviceObject);
    v7 = WorkItem;
    if ( !WorkItem )
    {
      v13 = -1073741670;
LABEL_4:
      v10 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpVpnInitNrptTriggers", v13);
      goto LABEL_5;
    }
    IoQueueWorkItemEx(WorkItem, WfpVpnNrptEventInitWorkItemHandler, DelayedWorkQueue, v9);
    KeWaitForSingleObject(v9 + 8, Executive, 0, 0, 0LL);
    v13 = v9[6];
    if ( v13 )
      goto LABEL_4;
    v5 = (void *)*((_QWORD *)v9 + 1);
    v6 = (void *)*((_QWORD *)v9 + 2);
    v15 = WfpPoolAllocNonPaged(216LL, 0x6E707641u, (__int64 *)&DeferredContext);
    StartContext = (char *)DeferredContext;
    v10 = v15;
    if ( !v15 )
    {
      KeInitializeDpc((PRKDPC)((char *)DeferredContext + 112), WfpVpnNrptDpcHandler, DeferredContext);
      KeInitializeTimer((PKTIMER)(StartContext + 48));
      *((_DWORD *)StartContext + 45) = 2;
      KeInitializeEvent((PRKEVENT)(StartContext + 184), NotificationEvent, 0);
      *((_QWORD *)StartContext + 4) = v6;
      *((_QWORD *)StartContext + 5) = v5;
      StartContext[24] = 0;
      StartContext[208] = 1;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v16 = PsCreateSystemThread(
              &ThreadHandle,
              0x1FFFFFu,
              &ObjectAttributes,
              0LL,
              0LL,
              WfpVpnNrptTriggerHandlerThread,
              StartContext);
      if ( v16 >= 0 )
      {
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v24);
        v17 = 0LL;
        v18 = 0LL;
        if ( nrpEventThreadHandle )
          v17 = nrpEventThreadHandle;
        nrpEventThreadHandle = ThreadHandle;
        v19 = nrptTriggerContext;
        v20 = nrptTriggerContext == 0;
        nrptTriggerContext = (__int64)StartContext;
        if ( !v20 )
          v18 = v19;
        WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v24);
        if ( v17 )
          WfpVpnUninitNrptTriggerInternal(0LL, v18, v17);
        goto LABEL_13;
      }
      v13 = v16;
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( v10 )
  {
    if ( v6 )
      ObfDereferenceObject(v6);
    if ( v5 )
      ZwClose(v5);
    if ( StartContext )
      WfpPoolFree(&DeferredContext);
  }
  if ( v7 )
LABEL_13:
    IoFreeWorkItem(v7);
  if ( v9 )
    WfpPoolFree(&Context);
  return (unsigned int)v10;
}
