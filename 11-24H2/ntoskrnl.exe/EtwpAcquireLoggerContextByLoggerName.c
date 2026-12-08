/*
 * XREFs of EtwpAcquireLoggerContextByLoggerName
 * Callers:
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwQueryTraceHandleByLoggerName
 *     WdipSemGetLoggerIds
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeWaitForSingleObject
 *     RtlEqualUnicodeString
 */

unsigned int *__fastcall EtwpAcquireLoggerContextByLoggerName(__int64 a1, const UNICODE_STRING *a2, char a3)
{
  unsigned int i; // edi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx

  if ( a2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
    {
      v7 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)a1, i, 0);
      v8 = v7;
      if ( v7 )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v7 + 34), a2, 1u) )
        {
          if ( a3 )
          {
            KeWaitForSingleObject(v8 + 158, Executive, 0, 0, 0LL);
          }
          if ( v8[80] )
          {
            return v8;
          }
          EtwpReleaseLoggerContext(v8, a3);
        }
        else
        {
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v8 + 170) + 704LL) + 8LL * *v8),
            1u);
        }
      }
    }
  }
  return 0LL;
}
