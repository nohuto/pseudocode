/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_763529b0c7473cbc215a52d189ac9b18_@@X$$V@std@@EEAAXXZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@QEAAXVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 */

void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_ContinuationTaskHandleBase *v1; // rdx
  struct Concurrency::details::_ContinuationTaskHandleBase *v3; // rbx

  v1 = (struct Concurrency::details::_ContinuationTaskHandleBase *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = (struct Concurrency::details::_ContinuationTaskHandleBase *)*((_QWORD *)v1 + 1);
      Concurrency::details::_Task_impl_base::_RunContinuation(this, v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
