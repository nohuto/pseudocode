/*
 * XREFs of Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::__PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_ @ 0x1801EB7B8
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801EB650 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concu.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::_scalar_deleting_destructor_ @ 0x1801ECAB0 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801ECAB0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::__PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &off_1803E8080;
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted((Concurrency::details::_TaskEventLogger *)(a1[1] + 256LL));
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &CCrashDetector::CHandler::`vftable';
  *a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
