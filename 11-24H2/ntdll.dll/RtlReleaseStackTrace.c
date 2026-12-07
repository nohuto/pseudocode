/*
 * XREFs of RtlReleaseStackTrace
 * Callers:
 *     RtlDeleteCriticalSection
 * Callees:
 *     RtlStdReleaseStackTrace
 */

void __fastcall RtlReleaseStackTrace(__int64 a1)
{
  if ( RtlpStackTraceDatabase )
  {
    RtlStdReleaseStackTrace((__int64)RtlpStackTraceDatabase, a1);
  }
}
