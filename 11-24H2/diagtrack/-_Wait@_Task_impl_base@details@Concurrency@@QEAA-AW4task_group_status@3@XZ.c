/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18002900C
 * Callers:
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x180028A7C (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1802F2840 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  struct _Mtx_internal_imp_t *v3; // rsi
  Concurrency::details::_ExceptionHolder *v4; // rcx
  _Mtx_t v6[5]; // [rsp+20h] [rbp-28h] BYREF
  _Cnd_t v9; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h]

  v1 = a1;
  if ( *(_BYTE *)(a1 + 12) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v6, a1 + 160);
    while ( *(int *)(v1 + 216) < 2 )
      _Cnd_wait((_Cnd_t)(v1 + 88), v6[0]);
    goto LABEL_17;
  }
  try
  {
    v2 = a1 + 88;
    v9 = (_Cnd_t)(a1 + 88);
    v3 = (struct _Mtx_internal_imp_t *)(a1 + 160);
    v10 = a1 + 160;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 160));
    while ( *(int *)(v2 + 128) < 2 )
      _Cnd_wait((_Cnd_t)v2, v3);
    _Mtx_unlock(v3);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
  }
  catch ( ... )
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      *(_OWORD *)v6 = 0LL;
      __ExceptionPtrCreate(v6);
      __ExceptionPtrCurrentException(v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v6);
      __ExceptionPtrDestroy(v6);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
    JUMPOUT(0x180355E8DLL);
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v6, v10);
    while ( *((int *)v9 + 32) < 2 )
      _Cnd_wait(v9, v6[0]);
LABEL_17:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v6);
  }
  v4 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v4 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v4);
    JUMPOUT(0x180029114LL);
  }
  return (unsigned int)(*(_DWORD *)(v1 + 8) == 4) + 1;
}
