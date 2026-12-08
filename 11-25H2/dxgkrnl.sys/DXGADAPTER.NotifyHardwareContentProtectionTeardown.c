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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rbx
  __int64 v10; // rax
  const wchar_t *v11; // r9
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v13; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'KgxD');
  v9 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(6LL);
    v10 = 2433LL;
    v11 = L"Cannot allocate memory for teardown event structure";
LABEL_3:
    WdLogGlobalForLineNumber = v10;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  *Pool2 = this;
  *((_DWORD *)Pool2 + 2) = a2;
  *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId(v6, v5, v7, v8, v15, v16);
  v9[2] = *(_QWORD *)((char *)this + 412);
  CurrentIrql = KeGetCurrentIrql();
  v13 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
  if ( CurrentIrql >= 2u )
  {
    WorkItem = IoAllocateWorkItem(v13);
    if ( !WorkItem )
    {
      WdLogSingleEntry0(6LL);
      v10 = 2454LL;
      v11 = L"Can't allocate memory to hold IO work item.";
      goto LABEL_3;
    }
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2458;
    IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterTeardownEvent, DelayedWorkQueue, v9);
  }
  else
  {
    HandleAdapterTeardownEvent(v13, v9, 0LL);
  }
}
