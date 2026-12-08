/*
 * XREFs of EtwpQueryReferenceTime
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpQueryReferenceTime(struct _ETW_SILODRIVERSTATE *a1, unsigned int LoggerId, _OWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v5; // rax
  unsigned int v6; // ebx

  if ( LoggerId == 0xFFFF )
  {
    LoggerId = a1->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = EtwpAcquireLoggerContextByLoggerId(a1, LoggerId, 0);
  v6 = 0;
  if ( v5 )
  {
    *a3 = *((_OWORD *)v5 + 19);
    EtwpReleaseLoggerContext(v5, 0);
  }
  else
  {
    v6 = -1073741162;
  }
  KeLeaveCriticalRegion();
  return v6;
}
