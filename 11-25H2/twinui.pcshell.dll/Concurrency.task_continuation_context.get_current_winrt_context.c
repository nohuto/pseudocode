/*
 * XREFs of ?get_current_winrt_context@task_continuation_context@Concurrency@@SA?AV12@XZ
 * Callers:
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callees:
 *     ?_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ContextCallback *__fastcall Concurrency::task_continuation_context::get_current_winrt_context(
        Concurrency::details::_ContextCallback *a1)
{
  *(_QWORD *)a1 = 1LL;
  *((_BYTE *)a1 + 8) = 0;
  Concurrency::details::_ContextCallback::_Resolve(a1, 1);
  return a1;
}
