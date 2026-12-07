/*
 * XREFs of ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rcx
  void **v7; // rbx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE v10[32]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 40);
  v13 = (_QWORD *)(a1 + 40);
  if ( Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    try
    {
      Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v8 = v10;
      LOBYTE(v8) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v8);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 256LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v9 = v10;
      LOBYTE(v9) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 40), (__int64)v9);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 256LL);
    }
    catch ( ... )
    {
      v7 = *(void ***)(a1 + 40);
      v11 = 0LL;
      __ExceptionPtrCreate((__int64)&v11);
      __ExceptionPtrCurrentException((__int64)&v11);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, (const struct std::exception_ptr *)&v11);
      __ExceptionPtrDestroy((__int64)&v11);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v13 + 256LL);
  }
  else
  {
    v4 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    v5 = *v2;
    if ( *v4 )
    {
      return Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v5, (__int64)v4, v3);
    }
    else
    {
      LOBYTE(v4) = 1;
      return Concurrency::details::_Task_impl_base::_Cancel(v5, (__int64)v4);
    }
  }
}
