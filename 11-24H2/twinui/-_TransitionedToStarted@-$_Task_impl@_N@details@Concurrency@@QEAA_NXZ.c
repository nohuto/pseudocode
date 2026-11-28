/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x1801F6870
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F69A0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_con.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6A30 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1801F6A30.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6B60 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801F6B60.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6BD0 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801F6BD0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F6C40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

char __fastcall Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(__int64 a1)
{
  char v2; // di

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    *(_DWORD *)(a1 + 8) = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 32));
  return v2;
}
