/*
 * XREFs of ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // rdx
  Concurrency::details::_Task_impl_base *v5; // rbx
  const struct std::exception_ptr *v6; // rax
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE v9[32]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v12 = (_QWORD *)(a1 + 8);
  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 8)) )
  {
    try
    {
      Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v7 = v9;
      LOBYTE(v7) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v7);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v8 = v9;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v8);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
    }
    catch ( ... )
    {
      v5 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      v6 = (const struct std::exception_ptr *)std::current_exception(v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, v6);
      __ExceptionPtrDestroy((__int64)v10);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v12 + 352LL);
  }
  else
  {
    LOBYTE(v3) = 1;
    return Concurrency::details::_Task_impl_base::_Cancel(*v2, v3);
  }
}
