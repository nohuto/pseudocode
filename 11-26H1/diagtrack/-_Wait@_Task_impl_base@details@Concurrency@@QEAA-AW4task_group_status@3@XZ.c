/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18011C160
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18011B848 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x18011C268 (-WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionStat.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801EF810 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  Concurrency::details::_ExceptionHolder *v3; // rcx
  __int64 v5; // r14
  struct _Mtx_internal_imp_t *v6; // rsi
  const struct std::exception_ptr *v7; // rax
  _Mtx_t v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  _Cnd_t v11; // [rsp+58h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v5 = a1 + 136;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, a1 + 208);
    v6 = v8;
    while ( *(int *)(v5 + 176) < 2 )
      _Cnd_wait((_Cnd_t)v5, v6);
    if ( v9 )
      _Mtx_unlock(v6);
  }
  else
  {
    try
    {
      v11 = (_Cnd_t)(a1 + 136);
      Concurrency::details::_TaskCollectionBaseImpl::WaitUntilStateChangedTo();
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v1 = a1;
      v2 = 0;
    }
    catch ( Concurrency::task_canceled )
    {
      v1 = a1;
      v2 = 0;
    }
    catch ( ... )
    {
      if ( !*(_QWORD *)(a1 + 16) )
      {
        v7 = (const struct std::exception_ptr *)std::current_exception(&v8);
        Concurrency::details::_Task_impl_base::_CancelWithException((Concurrency::details::_Task_impl_base *)a1, v7);
        __ExceptionPtrDestroy(&v8);
      }
      Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
      JUMPOUT(0x18037167BLL);
    }
    if ( *(_BYTE *)(v1 + 13) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, (__int64)v11 + 72);
      while ( *((int *)v11 + 44) < 2 )
        _Cnd_wait(v11, v8);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v8);
    }
  }
  v3 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v3 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v3);
    __debugbreak();
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
