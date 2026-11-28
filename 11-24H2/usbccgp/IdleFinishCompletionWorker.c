/*
 * XREFs of IdleFinishCompletionWorker @ 0x140005B60
 * Callers:
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400143A0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     CompleteAllFunctionIdleIrps @ 0x140003E40 (CompleteAllFunctionIdleIrps.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x1400067B0 (ChangeIdleState.c)
 */

void __fastcall IdleFinishCompletionWorker(__int64 a1, __int64 a2)
{
  void *v3; // rsi

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1370) || *(_DWORD *)(a1 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a1, *(_DWORD *)(a2 + 8));
  ChangeIdleState(a1, 0LL);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  UsbcReleaseRemoveLock(a1, v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
