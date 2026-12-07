/*
 * XREFs of ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 * Callers:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Release(Concurrency::details::_RefCounter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)this + 8LL))(this);
  }
  return v1;
}
