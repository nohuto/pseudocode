/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180115238
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x180115880 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_180115880.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18005B7F0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x180072708 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x180114F14 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  __int64 v1; // rbx
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  Concurrency::details::_TaskEventLogger *v4; // rdi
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
  v4 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(v1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v4);
  LODWORD(v1) = std::_Func_class<void,>::operator()((__int64)v9);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v4);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v9,
    v5);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2, v1);
}
