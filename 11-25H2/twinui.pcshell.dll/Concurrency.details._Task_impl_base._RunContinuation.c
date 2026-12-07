/*
 * XREFs of ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callers:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_RunContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  __int64 v4; // r8
  char *v5; // rdx
  Concurrency::details::_Task_impl_base *v6[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)v6 = 0LL;
  (*(void (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, Concurrency::details::_Task_impl_base **))(*(_QWORD *)a2 + 16LL))(
    a2,
    v6);
  if ( *((_DWORD *)this + 2) != 4 || *((_BYTE *)a2 + 32) )
  {
    Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(v6[0], a2);
  }
  else
  {
    v5 = (char *)this + 16;
    if ( *((_QWORD *)this + 2) )
    {
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v6[0], (__int64)v5, v4);
    }
    else
    {
      LOBYTE(v5) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(v6[0], (__int64)v5);
    }
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  if ( v6[1] )
  {
    std::_Ref_count_base::_Decref(v6[1]);
  }
}
