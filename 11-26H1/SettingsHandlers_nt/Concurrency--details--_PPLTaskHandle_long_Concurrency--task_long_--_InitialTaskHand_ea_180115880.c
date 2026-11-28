/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x180115880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x18005EE40 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180062000 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180115238 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c8_ea_180115238.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  const struct std::exception_ptr *v7; // rax
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE v10[32]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v13 = a1 + 8;
  v3 = *(_QWORD *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 32));
  v4 = (struct _Mtx_internal_imp_t *)(v3 + 32);
  if ( *(_DWORD *)(v3 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    LOBYTE(v5) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*v2, v5);
  }
  else
  {
    *(_DWORD *)(v3 + 8) = 1;
    _Mtx_unlock(v4);
    try
    {
      Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v8 = v10;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v8);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v9 = v10;
      LOBYTE(v9) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v9);
    }
    catch ( ... )
    {
      v6 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      v7 = (const struct std::exception_ptr *)std::current_exception(v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, v7);
      __ExceptionPtrDestroy(v11);
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)v13 + 352LL));
  }
}
