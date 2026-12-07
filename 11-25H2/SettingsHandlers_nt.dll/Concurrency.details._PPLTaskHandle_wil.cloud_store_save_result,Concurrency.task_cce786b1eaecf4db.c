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
  void **v5; // rbx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  _BYTE v8[32]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v11 = (_QWORD *)(a1 + 8);
  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 8)) )
  {
    try
    {
      Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v6 = v8;
      LOBYTE(v6) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v6);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v11 + 256LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v7 = v8;
      LOBYTE(v7) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v7);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v11 + 256LL);
    }
    catch ( ... )
    {
      v5 = *(void ***)(a1 + 8);
      v9 = 0LL;
      __ExceptionPtrCreate(&v9);
      __ExceptionPtrCurrentException((__int64)&v9);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, (const struct std::exception_ptr *)&v9);
      __ExceptionPtrDestroy((__int64)&v9);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v11 + 256LL);
  }
  else
  {
    LOBYTE(v3) = 1;
    return Concurrency::details::_Task_impl_base::_Cancel(*v2, v3);
  }
}
