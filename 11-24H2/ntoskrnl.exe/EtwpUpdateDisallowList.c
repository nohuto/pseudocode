/*
 * XREFs of EtwpUpdateDisallowList
 * Callers:
 *     EtwStartAutoLogger
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpUpdateDisallowedGuids
 *     ExReleaseRundownProtectionCacheAwareEx
 */

__int64 __fastcall EtwpUpdateDisallowList(__int64 a1, unsigned int a2, unsigned __int16 a3, const void *a4)
{
  unsigned int *v6; // rax
  __int64 v7; // r9
  unsigned int *v8; // rdi
  unsigned int updated; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  v6 = EtwpAcquireLoggerContextByLoggerId(a1, a2, 0);
  v8 = v6;
  if ( v6 )
  {
    updated = EtwpUpdateDisallowedGuids((__int64)v6, a3, a4, v7, v11, v12, (__int64)v6);
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v8 + 170) + 704LL) + 8LL * *v8),
      1u);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return updated;
}
