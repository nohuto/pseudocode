/*
 * XREFs of _GenerateCorrelationVector_::_1_::dtor$0 @ 0x1805F1E69
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TraceLoggingCorrelationVector *__fastcall GenerateCorrelationVector_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((TraceLoggingCorrelationVector **)(a2 + 104));
}
