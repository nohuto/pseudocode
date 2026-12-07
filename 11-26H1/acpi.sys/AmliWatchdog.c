/*
 * XREFs of AmliWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     AmliWatchdogTimeoutAction
 */

void __fastcall AmliWatchdog(_KDPC *Dpc, __int64 DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  KIRQL v5; // bl

  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiWatchdogLock);
  *(_BYTE *)(*(_QWORD *)DeferredContext + 472LL) = 1;
  AmliWatchdogTimeoutAction(DeferredContext);
  KeReleaseSpinLock(&AcpiWatchdogLock, v5);
}
