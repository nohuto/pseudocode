/*
 * XREFs of CommonBuffer_QueueWorkItem
 * Callers:
 *     Bulk_TransferData_DetermineTransferMechanism
 *     CommonBuffer_AcquireBuffer
 *     CommonBuffer_AcquireBuffers
 *     Control_Transfer_DetermineTransferMechanism
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

char __fastcall CommonBuffer_QueueWorkItem(_KEVENT *Context)
{
  char v2; // di
  _DEVICE_OBJECT *v3; // rax
  _IO_WORKITEM *WorkItem; // rsi

  v2 = 0;
  v3 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                           WdfDriverGlobals,
                           **(_QWORD **)&Context->Header.Lock);
  WorkItem = IoAllocateWorkItem(v3);
  if ( WorkItem )
  {
    KeClearEvent(Context + 1);
    IoQueueWorkItemEx(WorkItem, CommonBuffer_WorkItem, CriticalWorkQueue, Context);
    return 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)&Context->Header.Lock + 72LL),
      3u,
      8u,
      0xFu,
      (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids);
  }
  return v2;
}
