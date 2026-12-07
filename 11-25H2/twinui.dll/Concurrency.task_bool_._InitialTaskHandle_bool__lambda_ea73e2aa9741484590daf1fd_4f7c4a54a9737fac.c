/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  char v3; // di
  __int64 v4; // rdx
  _QWORD v5[8]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v6[88]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v7; // [rsp+C0h] [rbp+8h]
  __int64 v8; // [rsp+D0h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v5[0] = off_1803E7EC0;
  v5[7] = v5;
  v7 = Concurrency::_Init_func_transformer<bool>::_Perform((__int64)v6, (__int64)v5);
  v8 = *(_QWORD *)(a1 + 8) + 256LL;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v8);
  v3 = std::_Func_class<bool,>::operator()(v7);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v8);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v7, v4);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v3);
}
