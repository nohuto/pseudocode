/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18002A0DC
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$register_callback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@V01@@Z@@Z @ 0x18002992C (--$register_callback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002A184 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18002A438 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x18002A510 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18002A6C8 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801D70E8 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
Concurrency::details::_CancellationTokenState **__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState *v4; // rax
  Concurrency::details::_CancellationTokenRegistration **v6; // rax
  Concurrency::details::_CancellationTokenState **v7; // [rsp+60h] [rbp+18h] BYREF
  Concurrency::details::_RefCounter *v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = *a2;
  if ( *a2 )
    _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
  *a1 = v4;
  Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 1));
  a1[2] = 0LL;
  if ( *a2 )
  {
    v7 = a1;
    v6 = ___register_callback_V_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_Vcancellation_token_Concurrency___Z__cancellation_token_Concurrency__QEBA_AVcancellation_token_registration_1_AEBV_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_V01__Z__Z(
           a2,
           &v8,
           &v7);
    Concurrency::cancellation_token_registration::operator=(a1 + 2, v6);
    if ( v8 )
      Concurrency::details::_RefCounter::_Release(v8);
  }
  if ( Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)a2) )
    Concurrency::details::_CancellationTokenState::_Cancel(a1[1]);
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)a2);
  return a1;
}
