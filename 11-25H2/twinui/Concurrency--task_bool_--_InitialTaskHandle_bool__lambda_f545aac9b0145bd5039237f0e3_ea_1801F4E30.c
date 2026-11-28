/*
 * XREFs of Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F4E30
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F5D20 (Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHand_ea_1801F5D20.c)
 * Callees:
 *     std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool___lambda_f545aac9b0145bd5039237f0e317decf__const_&_0_ @ 0x1801E92A4 (std--_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_--_Func_impl_no_alloc__l.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EB5E8 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801EC708 (--R-$_Func_class@_N$$V@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801F4ACC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x1801F52AC (-_Perform@-$_Init_func_transformer@_N@Concurrency@@SA-AV-$function@$$A6A_NXZ@std@@V34@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_f545aac9b0145bd5039237f0e317decf__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  char v3; // di
  __int64 v4; // rdx
  _QWORD v5[7]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v6; // [rsp+58h] [rbp-60h]
  _BYTE v7[88]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+C0h] [rbp+8h]
  Concurrency::details::_TaskEventLogger *v9; // [rsp+D0h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v6 = 0LL;
  v6 = std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool___lambda_f545aac9b0145bd5039237f0e317decf__const___0_(v5);
  v8 = Concurrency::_Init_func_transformer<bool>::_Perform(v7, v5);
  v9 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 256LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v3 = std::_Func_class<bool,>::operator()(v8);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v8, v4);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v3);
}
