/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801F597C
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801F4AC4 (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_constant@_N$0A@@2@U.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5B60 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb5_ea_1801F5B60.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5C2C (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7_ea_1801F5C2C.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5CE0 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea3_ea_1801F5CE0.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801F639C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F6C40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx

  v2 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  *((_BYTE *)this + 272) = a2;
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v2);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v2);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    if ( *((int *)this + 54) < 2 )
      *((_DWORD *)this + 54) = 2;
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 88));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
