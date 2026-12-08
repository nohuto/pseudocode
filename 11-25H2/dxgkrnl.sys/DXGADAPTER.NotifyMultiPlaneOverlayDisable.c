/*
 * XREFs of ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkMultiPlaneOverlayDisabledCB
 * Callees:
 *     ?HandleAdapterMultiPlaneDisableEvent@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyMultiPlaneOverlayDisable(DXGADAPTER *this, int a2)
{
  _QWORD *Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rbx
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  _IO_WORKITEM *WorkItem; // rdi
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
  v9 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = this;
    *((_DWORD *)Pool2 + 2) = a2;
    *((_DWORD *)Pool2 + 3) = PsGetCurrentProcessSessionId(v6, v5, v7, v8, v15, v16);
    CurrentIrql = KeGetCurrentIrql();
    v11 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
    if ( CurrentIrql >= 2u )
    {
      WorkItem = IoAllocateWorkItem(v11);
      if ( WorkItem )
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 2522;
        IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)HandleAdapterMultiPlaneDisableEvent, DelayedWorkQueue, v9);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 2518;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Can't allocate memory to hold IO work item.",
          2518LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      HandleAdapterMultiPlaneDisableEvent(v11, (__int64 *)v9, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2498;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        2498LL,
        v12,
        v13,
        0LL,
        1,
        -1,
        L"Cannot allocate memory for teardown event structure",
        194,
        0,
        0,
        0,
        0);
    }
  }
}
