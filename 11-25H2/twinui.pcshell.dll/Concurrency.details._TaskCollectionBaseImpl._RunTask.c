/*
 * XREFs of ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z
 * Callers:
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 * Callees:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_RunTask(__int64 a1, void *a2, int a3)
{
  void **v4; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v5[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge((__int64)a2);
  }
  else
  {
    *(_OWORD *)v5 = 0LL;
    std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>();
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(
      v5,
      (_QWORD *)`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
    if ( v5[0] )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *, void (__fastcall *)(__int64), void *))v5[0])(
        v5[0],
        Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    else
    {
      v4 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v4,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        a2);
    }
    if ( v5[1] )
    {
      std::_Ref_count_base::_Decref(v5[1]);
    }
  }
}
