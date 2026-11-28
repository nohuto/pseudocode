/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1801F639C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_763529b0c7473cbc215a52d189ac9b18_@@X$$V@std@@EEAAXXZ @ 0x1801F57E0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_763529b0c7473cbc215a52d189ac9b18_@@X$$V@std@@EEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801F597C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x1801F5A30 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801F4468 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801F4A98 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F6594 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  _BYTE *v2; // rbx
  _BYTE *v3; // rsi
  __int64 v4; // r8
  char *v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = (_BYTE *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    do
    {
      v3 = (_BYTE *)*((_QWORD *)v2 + 1);
      (*(void (__fastcall **)(_BYTE *, Concurrency::details::_Task_impl_base **))(*(_QWORD *)v2 + 16LL))(v2, &v6);
      if ( *((_DWORD *)this + 2) != 4 || v2[32] )
      {
        Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(
          v6,
          (struct Concurrency::details::_ContinuationTaskHandleBase *)v2);
      }
      else
      {
        v5 = (char *)this + 16;
        if ( *((_QWORD *)this + 2) )
        {
          Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v6, (__int64)v5, v4);
        }
        else
        {
          LOBYTE(v5) = 1;
          Concurrency::details::_Task_impl_base::_Cancel(v6, (__int64)v5);
        }
        (**(void (__fastcall ***)(_BYTE *, __int64))v2)(v2, 1LL);
      }
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      v2 = v3;
    }
    while ( v3 );
  }
}
