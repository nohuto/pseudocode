/*
 * XREFs of KiSynchronizePassiveInterruptExecution
 * Callers:
 *     KeSynchronizeExecution
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

char __fastcall KiSynchronizePassiveInterruptExecution(PKINTERRUPT a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(a1->PassiveEvent, Executive, 0, 0, 0LL);
  LOBYTE(a3) = guard_dispatch_icall_no_overrides(a3);
  KeSetEvent(a1->PassiveEvent, 0, 0);
  KeLeaveCriticalRegion();
  return a3;
}
