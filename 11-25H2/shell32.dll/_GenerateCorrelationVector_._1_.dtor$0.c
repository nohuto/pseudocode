/*
 * XREFs of _GenerateCorrelationVector_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 */

TraceLoggingCorrelationVector *__fastcall GenerateCorrelationVector_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((TraceLoggingCorrelationVector **)(a2 + 104));
}
