/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1802F3F3C
 * Callers:
 *     ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x1802F2FD4 (--R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ @ 0x1802F3B40 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1802F3DD0 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 * Callees:
 *     ?_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z @ 0x1802F3D10 (-_RunChoreBridge@_TaskProcHandle@details@Concurrency@@SAXPEAX@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x1802F4040 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(
        Concurrency::details::_Task_impl_base *a1,
        void (__fastcall ***a2)(_QWORD, __int64),
        int a3)
{
  void (__fastcall ***v3)(_QWORD, void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)), void (__fastcall ***)(_QWORD, __int64)); // rcx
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
      v3 = (void (__fastcall ***)(_QWORD, void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)), void (__fastcall ***)(_QWORD, __int64)))*((_QWORD *)a1 + 26);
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
