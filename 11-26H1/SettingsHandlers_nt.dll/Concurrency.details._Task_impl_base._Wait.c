/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z
 *     ?DeleteUserDictionary@@YAJXZ
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rsi
  Concurrency::details::_ExceptionHolder *v5; // rcx
  const struct std::exception_ptr *v7; // rax
  _Mtx_t v8[5]; // [rsp+20h] [rbp-28h] BYREF
  _Cnd_t v10; // [rsp+58h] [rbp+10h]
  std::_Mutex_base *v11; // [rsp+60h] [rbp+18h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v3 = a1 + 136;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(a1 + 208));
    while ( *(int *)(v3 + 176) < 2 )
    {
      _Cnd_wait((_Cnd_t)v3, v8[0]);
    }
LABEL_13:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    goto LABEL_14;
  }
  try
  {
    v4 = a1 + 136;
    v10 = (_Cnd_t)(a1 + 136);
    v11 = (std::_Mutex_base *)(a1 + 208);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(a1 + 208));
    while ( *(int *)(v4 + 176) < 2 )
    {
      _Cnd_wait((_Cnd_t)v4, v8[0]);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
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
      v7 = (const struct std::exception_ptr *)std::current_exception(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException((Concurrency::details::_Task_impl_base *)a1, v7);
      __ExceptionPtrDestroy((__int64)v8);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(*(Concurrency::details::_ExceptionHolder **)(a1 + 16));
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, v11);
    while ( *((int *)v10 + 44) < 2 )
    {
      _Cnd_wait(v10, v8[0]);
    }
    goto LABEL_13;
  }
LABEL_14:
  v5 = *(Concurrency::details::_ExceptionHolder **)(v1 + 16);
  if ( v5 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
