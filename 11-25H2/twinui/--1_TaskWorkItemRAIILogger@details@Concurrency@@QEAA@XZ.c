/*
 * XREFs of ??1_TaskWorkItemRAIILogger@details@Concurrency@@QEAA@XZ @ 0x1801EBDB4
 * Callers:
 *     _Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$4 @ 0x1803BB53E (_Concurrency--task_bool_--_ContinuationTaskHandle_bool_long_std--function_long___cd_ea_1803BB53E.c)
 *     _Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$3 @ 0x1803BB61A (_Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Conc.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskWorkItemRAIILogger::~_TaskWorkItemRAIILogger(
        Concurrency::details::_TaskEventLogger **this)
{
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(*this);
}
