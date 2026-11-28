/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18011C478
 * Callers:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18011C398 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_937d380654d1efba8ca057f4b37016c7_@@X$$V@std@@EEAAXXZ @ 0x180314D60 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_937d380654d1efba8ca057f4b37016c7_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180314F6C (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v1; // rdx
  __int64 v3; // rbx

  v1 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      Concurrency::details::_Task_impl_base::_RunContinuation(
        this,
        (struct Concurrency::details::_ContinuationTaskHandleBase *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
