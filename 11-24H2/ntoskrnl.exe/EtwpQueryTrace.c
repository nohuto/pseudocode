/*
 * XREFs of EtwpQueryTrace
 * Callers:
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwCheckSecurityLoggerAccess
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerControlAccess
 *     EtwpGetLoggerInfoFromContext
 *     EtwpValidateLoggerInfo
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 */

__int64 __fastcall EtwpQueryTrace(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // edi
  unsigned int *v8; // rbx
  int v9; // eax
  unsigned int *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  result = EtwpValidateLoggerInfo(a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(v5, v4, &v10);
    if ( LoggerInfoFromContext >= 0 )
    {
      v8 = v10;
      LoggerInfoFromContext = EtwpCheckLoggerControlAccess(1u, (__int64)v10);
      if ( LoggerInfoFromContext >= 0 )
      {
        if ( (v8[204] & 0x4000) == 0
          || (v9 = EtwCheckSecurityLoggerAccess(
                     (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
                     KeGetCurrentThread()->PreviousMode),
              v8 = v10,
              LoggerInfoFromContext = v9,
              v9 >= 0) )
        {
          LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v8);
        }
      }
      KeReleaseMutex((PRKMUTEX)(v8 + 158), 0);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v8 + 170) + 704LL) + 8LL * *v8),
        1u);
    }
    KeLeaveCriticalRegion();
    return (unsigned int)LoggerInfoFromContext;
  }
  return result;
}
