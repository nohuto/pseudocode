/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299D4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$6 @ 0x180366530 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$6.c)
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180029A5C (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A1D8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ @ 0x18002A344 (-_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(
        struct Concurrency::details::_CancellationTokenRegistration **this)
{
  Concurrency::details::_CancellationTokenState *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(v2, this[2]);
  Concurrency::cancellation_token_registration::_Clear((Concurrency::cancellation_token_registration *)(this + 2));
  Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::cancellation_token_source *)(this + 1));
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)this);
}
