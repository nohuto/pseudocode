/*
 * XREFs of EtwpOpenLogger
 * Callers:
 *     EtwpCCSwapFlush
 *     EtwpKernelTraceRundown
 *     EtwSendTraceBuffer
 *     EtwTraceRaw
 *     NtTraceEvent
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAreInterruptsEnabled
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpOpenLogger(unsigned int a1, struct _ETW_SILODRIVERSTATE *a2, char a3, _BYTE *a4)
{
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // r9
  _EX_RUNDOWN_REF_CACHE_AWARE *v9; // rcx
  signed __int64 *v10; // r8
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  char v13; // cl
  __int64 result; // rax

  v4 = a1;
  *a4 = 0;
  if ( a3 == 1 || KeAreInterruptsEnabled() && KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v8 = v4;
    --CurrentThread->KernelApcDisable;
    v9 = a2->EtwpLoggerRundown[v4];
    v10 = (signed __int64 *)((char *)v9->RunRefs + v9->RunRefSize * (KeGetPcr()->Prcb.Number % v9->Number));
    _m_prefetchw(v10);
    v11 = *v10;
    while ( (v11 & 1) == 0 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64(v10, v11 + 2, v11);
      if ( v12 == v11 )
      {
        *a4 = 1;
        v13 = 1;
        goto LABEL_8;
      }
    }
    goto LABEL_11;
  }
  v8 = v4;
  v13 = 0;
LABEL_8:
  result = (__int64)a2->EtwpLoggerContext[v8];
  if ( (result & 1) != 0 )
  {
    if ( !v13 )
    {
      return 0LL;
    }
    ExReleaseRundownProtectionCacheAwareEx(a2->EtwpLoggerRundown[v8], 1u);
LABEL_11:
    KeLeaveCriticalRegionThread();
    return 0LL;
  }
  return result;
}
