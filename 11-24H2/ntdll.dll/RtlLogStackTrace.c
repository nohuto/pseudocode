/*
 * XREFs of RtlLogStackTrace
 * Callers:
 *     <none>
 * Callees:
 *     RtlStdLogStackTrace
 */

PSLIST_ENTRY __fastcall RtlLogStackTrace(int a1)
{
  if ( RtlpStackTraceDatabase )
  {
    return RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, a1);
  }
  else
  {
    return 0LL;
  }
}
