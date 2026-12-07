/*
 * XREFs of ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
 *     _GenerateCorrelationVector_::_1_::dtor$0
 * Callees:
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 */

TraceLoggingCorrelationVector *__fastcall std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(
        TraceLoggingCorrelationVector **a1)
{
  TraceLoggingCorrelationVector *v1; // rcx
  TraceLoggingCorrelationVector *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return TraceLoggingCorrelationVector::`scalar deleting destructor'(v1);
  }
  return result;
}
