/*
 * XREFs of ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 *     ??0task_options@Concurrency@@QEAA@Vtask_continuation_context@1@@Z
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 *     ?get_current_winrt_context@task_continuation_context@Concurrency@@SA?AV12@XZ
 */

void __fastcall Concurrency::_Ppltask_awaiter<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::await_suspend(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  Concurrency::details::_ContextCallback *current_winrt_context; // rax
  __int64 v5; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v8[104]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+8h] BYREF

  v2 = *a1;
  current_winrt_context = Concurrency::task_continuation_context::get_current_winrt_context((Concurrency::details::_ContextCallback *)v6);
  v5 = Concurrency::task_options::task_options((__int64)v8, current_winrt_context);
  v9 = a2;
  Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::then<_lambda_12d70d1e42dc195f344a030e15455a60_>(
    v2,
    v7,
    &v9,
    v5);
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>((__int64)v7);
}
