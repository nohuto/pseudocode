/*
 * XREFs of ?_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z @ 0x1801F6328
 * Callers:
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXXZ@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801EB8A0 (--0-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_constant@_N$0A@@2@U_TypeSel.c)
 *     ??0?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@4@AEBV?$function@$$A6AJ_N@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801EB974 (--0-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_constant@_N$0A@@2@U_Type.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_ContextCallback::_Resolve(Concurrency::details::_ContextCallback *this, char a2)
{
  if ( *(_QWORD *)this == 1LL )
  {
    *(_QWORD *)this = 0LL;
    if ( a2 )
    {
      if ( (unsigned __int8)Concurrency::details::_ContextCallback::_IsCurrentOriginSTA() )
        Concurrency::details::_ContextCallback::_Capture(this);
    }
  }
}
