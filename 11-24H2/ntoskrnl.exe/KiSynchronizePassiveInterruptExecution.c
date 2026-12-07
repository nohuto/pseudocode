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

char __fastcall KiSynchronizePassiveInterruptExecution(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(*(PVOID *)(a1 + 128), Executive, 0, 0, 0LL);
  LOBYTE(a3) = guard_dispatch_icall_no_overrides(a3);
  KeSetEvent(*(PRKEVENT *)(a1 + 128), 0, 0);
  KeLeaveCriticalRegion();
  return a3;
}
