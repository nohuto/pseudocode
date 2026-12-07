/*
 * XREFs of ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base **v2; // r14
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v7; // [rsp+58h] [rbp+10h]

  v2 = (Concurrency::details::_Task_impl_base **)(a1 + 8);
  v7 = (_QWORD *)(a1 + 8);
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
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    return Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted(*v7 + 256LL);
  }
}
