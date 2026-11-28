/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180060DAC
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x1800F9300 (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x180060BEC (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x180061FF4 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180062000 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_RegisterCallback(
        Concurrency::details::_CancellationTokenState *this,
        struct Concurrency::details::_CancellationTokenRegistration *a2)
{
  char v4; // bp
  _QWORD *v5; // rax

  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  v4 = 1;
  _InterlockedAdd((volatile signed __int32 *)a2 + 2, 1u);
  *((_QWORD *)a2 + 23) = this;
  if ( (unsigned int)std::_Atomic_storage<long,4>::load((char *)this + 16) )
    goto LABEL_8;
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !(unsigned int)std::_Atomic_storage<long,4>::load((char *)this + 16) )
  {
    v4 = 0;
    v5 = operator new(0x10uLL);
    *v5 = a2;
    v5[1] = 0LL;
    if ( *((_QWORD *)this + 13) )
      *(_QWORD *)(*((_QWORD *)this + 14) + 8LL) = v5;
    else
      *((_QWORD *)this + 13) = v5;
    *((_QWORD *)this + 14) = v5;
  }
  _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v4 )
LABEL_8:
    Concurrency::details::_CancellationTokenRegistration::_Invoke(a2);
}
