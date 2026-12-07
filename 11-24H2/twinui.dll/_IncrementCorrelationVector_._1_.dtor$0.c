/*
 * XREFs of _IncrementCorrelationVector_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 */

void __fastcall IncrementCorrelationVector_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)(a2 + 40));
}
