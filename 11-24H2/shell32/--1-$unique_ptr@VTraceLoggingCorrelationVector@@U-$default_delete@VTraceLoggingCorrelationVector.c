/*
 * XREFs of ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ @ 0x180472744
 * Callers:
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180474154 (-GenerateCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     _GenerateCorrelationVector_::_1_::dtor$0 @ 0x1805F1E69 (_GenerateCorrelationVector_--_1_--dtor$0.c)
 * Callees:
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z @ 0x180084D24 (--_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(
        TraceLoggingCorrelationVector **a1)
{
  TraceLoggingCorrelationVector *v1; // rcx
  TraceLoggingCorrelationVector *result; // rax

  v1 = *a1;
  if ( v1 )
    return TraceLoggingCorrelationVector::`scalar deleting destructor'(v1);
  return result;
}
