/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z
 * Callers:
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx

  v2 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  *((_DWORD *)this + 68) = a2;
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v2);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v2);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    if ( *((int *)this + 54) < 2 )
    {
      *((_DWORD *)this + 54) = 2;
    }
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 88));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 160));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}
