/*
 * XREFs of CmpFlushTraceLoggingProvider
 * Callers:
 *     CmShutdownSystem2
 * Callees:
 *     CmpFlushUnsupportedOperationTelemetry
 *     TlgAggregateFlush
 */

void CmpFlushTraceLoggingProvider()
{
  CmpFlushUnsupportedOperationTelemetry();
  TlgAggregateFlush((__int64)&dword_140E09FD8);
}
