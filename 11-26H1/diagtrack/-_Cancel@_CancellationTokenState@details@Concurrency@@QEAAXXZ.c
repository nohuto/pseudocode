/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x180236074
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18011F4F4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235CFC (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimedCancellationTokenUsage@TimedCancellationTokenSource@23@@Z @ 0x18023F85C (--$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@D.c)
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@details@Concurrency@@MEAAXXZ @ 0x18023FC90 (-_Exec@-$_CancellationTokenCallback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@M.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180190540 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x180236318 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_Cancel(
        Concurrency::details::_CancellationTokenState *this)
{
  __int64 v2; // rsi
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v3 = 0LL;
    std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    v2 = *((_QWORD *)this + 13);
    *(_QWORD *)&v3 = v2;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    while ( v2 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke(*(Concurrency::details::_CancellationTokenRegistration **)v2);
      v2 = *(_QWORD *)(v2 + 8);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v3);
  }
}
