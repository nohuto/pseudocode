/*
 * XREFs of CheckParentIdleDpc @ 0x140007000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 */

void __fastcall CheckParentIdleDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _KEVENT *v5; // rdi
  int v6; // edx
  int v7; // edx

  if ( !*((_DWORD *)DeferredContext + 246) )
  {
    v5 = (struct _KEVENT *)(DeferredContext + 768);
    KeClearEvent((PRKEVENT)DeferredContext + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 172),
        v6,
        7,
        11,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
    if ( (int)UsbcAcquireRemoveLock(DeferredContext, 1802661719LL, CheckParentIdleWorker) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(
          *((_QWORD *)DeferredContext + 172),
          v7,
          8,
          12,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
      }
      KeSetEvent(v5, 0, 0);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)DeferredContext + 246, 1);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeferredContext + 81),
        (PIO_WORKITEM_ROUTINE)CheckParentIdleWorker,
        CriticalWorkQueue,
        DeferredContext);
    }
  }
}
