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

__int64 __fastcall EtwpStartTrace(struct _ETW_SILODRIVERSTATE *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _KMUTANT *p_EtwpStartTraceMutex; // rdi

  CurrentThread = KeGetCurrentThread();
  p_EtwpStartTraceMutex = &a1->EtwpStartTraceMutex;
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&a1->EtwpStartTraceMutex, Executive, 0, 0, 0LL);
  LODWORD(a2) = EtwpStartLogger((__int64)a1, a2);
  KeReleaseMutex(p_EtwpStartTraceMutex, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)a2;
}
