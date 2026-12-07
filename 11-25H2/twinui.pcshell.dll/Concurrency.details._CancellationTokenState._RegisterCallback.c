/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_RegisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // si
  _QWORD *v5; // rax
  signed __int32 CurrentThreadId; // ebx
  signed __int32 v7; // eax
  struct _Mtx_internal_imp_t *v8; // [rsp+28h] [rbp-10h]

  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  *((_QWORD *)a2 + 17) = this;
  v4 = 1;
  if ( *((_DWORD *)this + 4) )
  {
    goto LABEL_8;
  }
  v8 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = 0;
    v5 = operator new(16LL);
    *v5 = a2;
    v5[1] = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = v5;
    }
    else
    {
      *((_QWORD *)this + 7) = v5;
    }
    *((_QWORD *)this + 8) = v5;
  }
  _Mtx_unlock(v8);
  if ( v4 )
  {
LABEL_8:
    CurrentThreadId = Concurrency::details::platform::GetCurrentThreadId(this);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, CurrentThreadId, 0) )
    {
      (*(void (__fastcall **)(struct Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)a2 + 16LL))(a2);
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 4, 3, CurrentThreadId);
      if ( CurrentThreadId != v7 )
      {
        CurrentThreadId = v7;
      }
      if ( CurrentThreadId == 2 )
      {
        std::_Mutex_base::lock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        *((_BYTE *)a2 + 128) = 1;
        _Mtx_unlock((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 96));
        _Cnd_broadcast((struct Concurrency::details::_CancellationTokenRegistration *)((char *)a2 + 24));
      }
    }
    Concurrency::details::_RefCounter::_Release(a2);
  }
}
