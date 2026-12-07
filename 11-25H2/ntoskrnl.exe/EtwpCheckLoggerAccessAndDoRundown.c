/*
 * XREFs of EtwpCheckLoggerAccessAndDoRundown
 * Callers:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpLogKernelTraceRundown
 *     EtwpLogPmcCounterRundown
 *     EtwpStackRundown
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeReleaseMutex
 */

__int64 __fastcall EtwpCheckLoggerAccessAndDoRundown(
        struct _ETW_SILODRIVERSTATE *a1,
        unsigned int a2,
        int a3,
        unsigned __int8 a4)
{
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // edi

  v7 = EtwpAcquireLoggerContextByLoggerId((__int64)a1, a2, 1);
  v8 = v7;
  if ( v7 )
  {
    v9 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v7);
    if ( v9 >= 0 )
    {
      if ( (v8[3] & 0x2000000) != 0 )
      {
        EtwpLogKernelTraceRundown(
          a1,
          a3,
          (__int128 *)&a1->SystemLoggerSettings.EtwpGroupMasks[*((unsigned __int8 *)v8 + 818)],
          a4,
          0LL,
          0);
      }
      if ( (v8[204] & 0x800) != 0 )
      {
        EtwpLogPmcCounterRundown((__int64)v8, a3);
      }
      if ( (v8[204] & 0x1000000) != 0 )
      {
        EtwpStackRundown(*((_QWORD *)v8 + 132), (int)a1, a3);
      }
    }
    KeReleaseMutex((PRKMUTEX)(v8 + 158), 0);
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v8 + 170) + 704LL) + 8LL * *v8),
      1u);
  }
  else
  {
    return (unsigned int)-1073741162;
  }
  return (unsigned int)v9;
}
