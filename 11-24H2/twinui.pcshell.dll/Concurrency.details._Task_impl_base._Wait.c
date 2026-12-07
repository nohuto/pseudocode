/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 * Callers:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(Concurrency::details::_ExceptionHolder **a1)
{
  Concurrency::details::_ExceptionHolder **v1; // rbx
  _Mtx_t *v2; // rcx
  Concurrency::details::_ExceptionHolder *v3; // rcx
  _Cnd_t v7; // [rsp+28h] [rbp-50h]
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-48h] BYREF
  _Mtx_t v9[2]; // [rsp+48h] [rbp-30h] BYREF
  _Mtx_t v10[2]; // [rsp+58h] [rbp-20h] BYREF

  v1 = a1;
  if ( (unsigned __int8)Concurrency::details::_Task_impl_base::_IsNonBlockingThread() )
  {
    if ( *((_DWORD *)v1 + 2) != 3 && *((_DWORD *)v1 + 2) != 4 )
    {
      std::exception::exception(
        (std::exception *)pExceptionObject,
        "Illegal to wait on a task in a Windows Runtime STA");
      pExceptionObject[0] = &Concurrency::invalid_operation::`vftable';
      throw (Concurrency::invalid_operation *)pExceptionObject;
    }
    goto LABEL_20;
  }
  if ( *((_BYTE *)v1 + 12) )
  {
    *(_OWORD *)v9 = 0LL;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v9, (std::_Mutex_base *)(v1 + 20));
    while ( *((int *)v1 + 54) < 2 )
    {
      _Cnd_wait((_Cnd_t)(v1 + 11), v9[0]);
    }
    v2 = v9;
LABEL_19:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
    goto LABEL_20;
  }
  try
  {
    v7 = (_Cnd_t)(v1 + 11);
    *(_OWORD *)v10 = 0LL;
    v9[0] = (_Mtx_t)(v1 + 20);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v10, (std::_Mutex_base *)(v1 + 20));
    while ( *((int *)v1 + 54) < 2 )
    {
      _Cnd_wait((_Cnd_t)(v1 + 11), v10[0]);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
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
    if ( !a1[2] )
    {
      *(_OWORD *)v9 = 0LL;
      __ExceptionPtrCreate(v9);
      __ExceptionPtrCurrentException((__int64)v9);
      Concurrency::details::_Task_impl_base::_CancelWithException(
        (Concurrency::details::_Task_impl_base *)a1,
        (const struct std::exception_ptr *)v9);
      __ExceptionPtrDestroy((__int64)v9);
    }
    Concurrency::details::_ExceptionHolder::_RethrowUserException(a1[2]);
  }
  if ( *((_BYTE *)v1 + 13) )
  {
    *(_OWORD *)v10 = 0LL;
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v10, v9[0]);
    while ( *((int *)v7 + 32) < 2 )
    {
      _Cnd_wait(v7, v10[0]);
    }
    v2 = v10;
    goto LABEL_19;
  }
LABEL_20:
  v3 = v1[2];
  if ( v3 )
  {
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v3);
  }
  return (unsigned int)(*((_DWORD *)v1 + 2) == 4) + 1;
}
