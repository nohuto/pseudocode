/*
 * XREFs of ?NotifyHardwareContentProtectionTeardown@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     DxgkHardwareContentProtectionTeardownCB
 * Callees:
 *     ?HandleAdapterTeardownEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::NotifyHardwareContentProtectionTeardown(DXGADAPTER *this, int a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v9; // rcx
  _IO_WORKITEM *WorkItem; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'KgxD');
  v5 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(6LL);
    v6 = 2433LL;
    v7 = L"Cannot allocate memory for teardown event structure";
LABEL_3:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  *Pool2 = this;
  *((_DWORD *)Pool2 + 2) = a2;
  *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId();
  v5[2] = *(_QWORD *)((char *)this + 412);
  CurrentIrql = KeGetCurrentIrql();
  v9 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
  if ( CurrentIrql >= 2u )
  {
    WorkItem = IoAllocateWorkItem(v9);
    if ( !WorkItem )
    {
      WdLogSingleEntry0(6LL);
      v6 = 2454LL;
      v7 = L"Can't allocate memory to hold IO work item.";
      goto LABEL_3;
    }
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2458;
    IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterTeardownEvent, DelayedWorkQueue, v5);
  }
  else
  {
    HandleAdapterTeardownEvent(v9, v5, 0LL);
  }
}
