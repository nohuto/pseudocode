/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  __int64 v1; // rbx
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 (__fastcall **v6)(); // [rsp+20h] [rbp-39h] BYREF
  __int128 v7; // [rsp+28h] [rbp-31h]
  __int64 (__fastcall ***v8)(); // [rsp+58h] [rbp-1h]
  _BYTE v9[56]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v10; // [rsp+98h] [rbp+3Fh]

  v1 = a1;
  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v6 = off_1802A6408;
  v7 = *(_OWORD *)(a1 + 24);
  v8 = &v6;
  v10 = 0LL;
  std::_Func_class<long,>::_Reset_move((__int64)v9, (__int64)&v6);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)&v6,
    v3);
  v4 = *(_QWORD *)(v1 + 8) + 352LL;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v4);
  LODWORD(v1) = std::_Func_class<void,>::operator()((__int64)v9);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v9,
    v5);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2, v1);
}
