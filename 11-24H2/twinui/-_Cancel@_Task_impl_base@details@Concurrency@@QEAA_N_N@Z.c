/*
 * XREFs of ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801F4468
 * Callers:
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@MEAAXXZ @ 0x1801F5900 (-_Exec@-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurr.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801F639C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F6454 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F69A0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_con.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6A30 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1801F6A30.c)
 *     ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F6AA0 (-invoke@-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6B60 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801F6B60.c)
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F6BD0 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801F6BD0.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(void)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$4 @ 0x1803BBFD4 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuat.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$4 @ 0x1803BC07D (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_1803BC07D.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$5 @ 0x1803BC126 (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTaskHandle_bool.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_Cancel(
        Concurrency::details::_Task_impl_base *this,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)this + 8LL))(
           this,
           a2,
           0LL,
           0LL,
           (char *)this + 16);
}
