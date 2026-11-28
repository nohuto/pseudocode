/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1801F6700
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801EA0A8 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801EACBC (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aa.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EAD6C (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 *     ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x1801ECA44 (--R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ @ 0x1801F58D0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F6594 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 * Callees:
 *     ?_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z @ 0x1801F6370 (-_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x1801F6F90 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(
        Concurrency::details::_Task_impl_base *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64),
        int a3)
{
  void (__fastcall ***v3)(_QWORD, void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)), __int64 (__fastcall ***)(_QWORD, __int64)); // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  void **v6; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    if ( a3 == -1 )
    {
      Concurrency::details::_TaskProcHandle::_RunChoreBridge(a2);
    }
    else
    {
      v3 = (void (__fastcall ***)(_QWORD, void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)), __int64 (__fastcall ***)(_QWORD, __int64)))*((_QWORD *)a1 + 26);
      if ( v3 )
      {
        (**v3)(v3, Concurrency::details::_TaskProcHandle::_RunChoreBridge, a2);
      }
      else
      {
        v6 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
        Concurrency::details::_DefaultPPLTaskScheduler::schedule(
          (Concurrency::details::_DefaultPPLTaskScheduler *)&v6,
          (void (*)(void *))Concurrency::details::_TaskProcHandle::_RunChoreBridge,
          a2);
      }
    }
  }
  catch ( Concurrency::task_canceled )
  {
    return;
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
    if ( !*((_QWORD *)a1 + 2) )
    {
      v4 = 0LL;
      __ExceptionPtrCreate(&v4);
      __ExceptionPtrCurrentException(&v4);
      Concurrency::details::_Task_impl_base::_CancelWithException(a1, (const struct std::exception_ptr *)&v4);
      __ExceptionPtrDestroy(&v4);
    }
  }
}
