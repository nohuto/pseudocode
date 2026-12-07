/*
 * XREFs of ??0task_options@Concurrency@@QEAA@Vtask_continuation_context@1@@Z
 * Callers:
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callees:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z
 *     ??0task_continuation_context@Concurrency@@QEAA@AEBV01@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_options::task_options(
        __int64 a1,
        const struct Concurrency::task_continuation_context *a2)
{
  _QWORD *v4; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF

  v6[2] = a1;
  v6[3] = a2;
  std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>();
  v4 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(
         v6,
         (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
  Concurrency::scheduler_ptr::scheduler_ptr((_QWORD *)a1, v4);
  *(_QWORD *)(a1 + 24) = 0LL;
  Concurrency::task_continuation_context::task_continuation_context(
    (Concurrency::task_continuation_context *)(a1 + 32),
    a2);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 88) = 0;
  Concurrency::details::_ContextCallback::_Reset((__int64)a2);
  return a1;
}
