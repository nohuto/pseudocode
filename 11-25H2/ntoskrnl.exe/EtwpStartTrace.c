/*
 * XREFs of EtwpStartTrace
 * Callers:
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwpStartLogger
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall EtwpStartTrace(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _KMUTANT *v3; // rdi

  CurrentThread = KeGetCurrentThread();
  v3 = (_KMUTANT *)(a1 + 4880);
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject((PVOID)(a1 + 4880), Executive, 0, 0, 0LL);
  LODWORD(a2) = EtwpStartLogger(a1, a2);
  KeReleaseMutex(v3, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)a2;
}
