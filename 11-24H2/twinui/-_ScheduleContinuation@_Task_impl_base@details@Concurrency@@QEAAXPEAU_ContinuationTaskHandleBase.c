/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F6454
 * Callers:
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EAE1C (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801EAF34 (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801F4468 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801F4A98 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801F6594 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F6C40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v4; // edi
  int v5; // edi
  int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // r8
  Concurrency::details::_Task_impl_base **v9; // rax
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base **v11; // rax
  char v12[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-10h]

  v4 = 0;
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 3 || *((_DWORD *)this + 2) == 4 && *((_BYTE *)a2 + 32) )
  {
    v4 = 1;
  }
  else if ( *((_DWORD *)this + 2) == 4 )
  {
    v4 = (*((_QWORD *)this + 2) != 0LL) + 2;
  }
  else
  {
    *((_QWORD *)a2 + 1) = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
  }
  _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      v7 = (__int64 *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                        a2,
                        v12);
      Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder(*v7, (__int64)this + 16, v8);
    }
    else
    {
      v9 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                                                       a2,
                                                       v12);
      LOBYTE(v10) = 1;
      Concurrency::details::_Task_impl_base::_Cancel(*v9, v10);
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v11 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                                                      a2,
                                                      v12);
    Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(*v11, a2);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
}
