/*
 * XREFs of _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x180371B64
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Concurrency::cancellation_token_registration::~cancellation_token_registration((Concurrency::cancellation_token_registration *)(*(_QWORD *)(a2 + 80) + 16LL));
}
