/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_InitCoro$2
 * Callees:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  _QWORD *v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>();
  v2 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(
         v4,
         (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
  Concurrency::scheduler_ptr::scheduler_ptr(this, v2);
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 4) = 1LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_WORD *)this + 44) = 0;
  return this;
}
