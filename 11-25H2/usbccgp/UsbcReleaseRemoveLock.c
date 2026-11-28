/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1400063A0
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     CallbackFdoDeviceSetDx @ 0x140001C00 (CallbackFdoDeviceSetDx.c)
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1400024C4 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WaitWakeCancelComplete @ 0x1400029B0 (WaitWakeCancelComplete.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140004410 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     CallbackFdoDeviceSetD0 @ 0x140005C10 (CallbackFdoDeviceSetD0.c)
 *     PdoIdleCancelCompleteWorker @ 0x140005D20 (PdoIdleCancelCompleteWorker.c)
 *     UsbcWorkerFunction @ 0x140005DC0 (UsbcWorkerFunction.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     USBC_PnpComplete @ 0x1400061A0 (USBC_PnpComplete.c)
 *     CompletionFdoDeviceSetPower @ 0x140006230 (CompletionFdoDeviceSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x140006CC0 (PdoIdleCancelComplete.c)
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     DispatchPdoPower @ 0x140008BB4 (DispatchPdoPower.c)
 *     DispatchFdoPower @ 0x140008D44 (DispatchFdoPower.c)
 *     DispatchFdoQueryPower @ 0x140009FB8 (DispatchFdoQueryPower.c)
 *     ParentResetOrCyclePort @ 0x14000A324 (ParentResetOrCyclePort.c)
 *     CompletionFdoSystemQueryPower @ 0x14000BD60 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x14000BF70 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceQueryPower @ 0x14000E000 (CallbackFdoDeviceQueryPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000E560 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x14001428C (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014450 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     PdoInvokeIdleCallbackWorker @ 0x14002C850 (PdoInvokeIdleCallbackWorker.c)
 *     USBC_ParentSystemControl @ 0x14002CBD8 (USBC_ParentSystemControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *i; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD *)(a1 + 232);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)*i;
    if ( i[3] == a2 )
    {
      if ( (_QWORD *)v6[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
