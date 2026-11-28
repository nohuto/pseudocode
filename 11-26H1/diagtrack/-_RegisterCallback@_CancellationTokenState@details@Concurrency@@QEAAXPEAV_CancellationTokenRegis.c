/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18011F7F4
 * Callers:
 *     Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x18011E860 (Concurrency--cancellation_token--register_callback__Microsoft--Diagnostics--AsimovUploadWorkItem.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x18011F248 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ??$register_callback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@V01@@Z@@Z @ 0x18011F44C (--$register_callback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180314EA0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18011F8C4 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x180236318 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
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
  if ( Concurrency::details::_CancellationTokenState::_IsCanceled(this) )
    goto LABEL_9;
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( !Concurrency::details::_CancellationTokenState::_IsCanceled(this) )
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
LABEL_9:
    Concurrency::details::_CancellationTokenRegistration::_Invoke(a2);
}
