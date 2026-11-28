/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A53C
 * Callers:
 *     ??$register_callback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@V01@@Z@@Z @ 0x18002992C (--$register_callback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@.c)
 *     Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x180029B88 (Concurrency--cancellation_token--register_callback__Microsoft--Diagnostics--AsimovUploadWorkItem.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x18002A468 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1802F2590 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 * Callees:
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18002A604 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1801D6A40 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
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
  *((_QWORD *)a2 + 17) = this;
  if ( Concurrency::details::_CancellationTokenState::_IsCanceled(this) )
    goto LABEL_9;
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !Concurrency::details::_CancellationTokenState::_IsCanceled(this) )
  {
    v4 = 0;
    v5 = operator new(0x10uLL);
    *v5 = a2;
    v5[1] = 0LL;
    if ( *((_QWORD *)this + 7) )
      *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = v5;
    else
      *((_QWORD *)this + 7) = v5;
    *((_QWORD *)this + 8) = v5;
  }
  _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v4 )
LABEL_9:
    Concurrency::details::_CancellationTokenRegistration::_Invoke(a2);
}
