/*
 * XREFs of Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801F4468 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5CE0 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea3_ea_1801F5CE0.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x1801F6870 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v4 = a1 + 8;
  if ( Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 8)) )
  {
    Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)v4 + 256LL));
  }
  else
  {
    LOBYTE(v3) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*v2, v3);
  }
}
