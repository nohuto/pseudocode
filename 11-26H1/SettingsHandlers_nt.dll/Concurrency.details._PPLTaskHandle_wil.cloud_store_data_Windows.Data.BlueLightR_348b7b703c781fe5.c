/*
 * XREFs of ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v7; // rbx
  const struct std::exception_ptr *v8; // rax
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE v11[32]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v14 = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(v3 + 32));
  v4 = (struct _Mtx_internal_imp_t *)(v3 + 32);
  if ( *(_DWORD *)(v3 + 8) == 2 )
  {
    _Mtx_unlock(v4);
    LOBYTE(v5) = 1;
    return Concurrency::details::_Task_impl_base::_Cancel(*v2, v5);
  }
  else
  {
    *(_DWORD *)(v3 + 8) = 1;
    _Mtx_unlock(v4);
    try
    {
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v9 = v11;
      LOBYTE(v9) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v9);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v14 + 352LL);
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v10 = v11;
      LOBYTE(v10) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)(a1 + 8), (__int64)v10);
      return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v14 + 352LL);
    }
    catch ( ... )
    {
      v7 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      v8 = (const struct std::exception_ptr *)std::current_exception(v12);
      Concurrency::details::_Task_impl_base::_CancelWithException(v7, v8);
      __ExceptionPtrDestroy((__int64)v12);
    }
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v14 + 352LL);
  }
}
