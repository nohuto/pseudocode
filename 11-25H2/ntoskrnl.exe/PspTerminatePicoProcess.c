/*
 * XREFs of PspTerminatePicoProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiLeaveCriticalRegionUnsafe
 *     PspTerminateProcess
 */

__int64 __fastcall PspTerminatePicoProcess(volatile signed __int32 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v3; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = PspTerminateProcess(a1, (ULONG_PTR)CurrentThread, a2, 8u);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v3;
}
