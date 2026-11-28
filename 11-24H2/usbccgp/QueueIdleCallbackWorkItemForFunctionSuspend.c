/*
 * XREFs of QueueIdleCallbackWorkItemForFunctionSuspend @ 0x14000424C
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 */

__int64 __fastcall QueueIdleCallbackWorkItemForFunctionSuspend(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  __int64 v8; // rax

  v7 = UsbcAcquireRemoveLock(a2, 1802661719LL, PdoInvokeIdleCallbackWorker);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a2 + 1376), v6, 8, 67, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
    return (unsigned int)v7;
  }
  else
  {
    v8 = a3[23];
    a3[15] = a1;
    *(_BYTE *)(v8 + 3) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(*(_QWORD *)(a1 + 384) + 8LL), PdoInvokeIdleCallbackWorker, DelayedWorkQueue, a3);
    return 259LL;
  }
}
