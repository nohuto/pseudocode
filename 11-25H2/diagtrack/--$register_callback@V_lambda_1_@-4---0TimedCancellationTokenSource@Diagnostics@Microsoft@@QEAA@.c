/*
 * XREFs of ??$register_callback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@V01@@Z@@Z @ 0x18002992C
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A53C (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18002A624 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall ___register_callback_V_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_Vcancellation_token_Concurrency___Z__cancellation_token_Concurrency__QEBA_AVcancellation_token_registration_1_AEBV_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_V01__Z__Z(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        _QWORD *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  int v7; // edx
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  if ( !*a1 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v10 = 0LL;
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0x98uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6, v7);
  *(_QWORD *)v6 = &___7___CancellationTokenCallback_V_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_Vcancellation_token_Concurrency___Z__details_Concurrency__6B_;
  *((_QWORD *)v6 + 18) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
