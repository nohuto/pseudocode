/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@XV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@U?$integral_constant@_N$00@5@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

char __fastcall Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(__int64 a1)
{
  char v2; // di

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    *(_DWORD *)(a1 + 8) = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 32));
  return v2;
}
