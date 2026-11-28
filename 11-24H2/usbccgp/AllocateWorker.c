/*
 * XREFs of AllocateWorker @ 0x140006DFC
 * Callers:
 *     CallbackFdoWaitWake @ 0x140002A90 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     AllocateWorkerIfNeeded @ 0x140005CBC (AllocateWorkerIfNeeded.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x140006CC0 (PdoIdleCancelComplete.c)
 *     CompletionFdoSystemSetPower @ 0x14000C070 (CompletionFdoSystemSetPower.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400143A0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edx
  _QWORD *Pool2; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v9; // r15
  unsigned int v10; // esi
  int v12; // edx
  int v13; // r9d

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1130525525LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v9 = WorkItem;
    if ( WorkItem )
    {
      Pool2[2] = a2;
      Pool2[3] = WorkItem;
      Pool2[4] = a3;
      Pool2[1] = a1;
      *(_DWORD *)Pool2 = 1802661719;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1376),
            5u,
            3u,
            0x38u,
            (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
            a2,
            a3);
      }
      v10 = UsbcAcquireRemoveLock(a1, 1802661719LL, a2);
      if ( (v10 & 0x80000000) == 0 )
      {
        IoQueueWorkItem(v9, (PIO_WORKITEM_ROUTINE)UsbcWorkerFunction, CriticalWorkQueue, Pool2);
        return v10;
      }
      ExFreePoolWithTag(Pool2, 0x43627355u);
      IoFreeWorkItem(v9);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      v13 = 57;
    }
    else
    {
      v10 = -1073741670;
      ExFreePoolWithTag(Pool2, 0x43627355u);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      v13 = 55;
    }
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v12, 8, v13, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
    return v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v6, 8, 54, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
  }
  return 3221225626LL;
}
