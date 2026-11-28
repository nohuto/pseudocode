/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18002911C
 * Callers:
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x180028D40 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x18002A988 (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800291FC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)this + 34, a2);
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v4 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v4);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v4);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    if ( *((int *)this + 54) < 2 )
      *((_DWORD *)this + 54) = 2;
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 88));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
