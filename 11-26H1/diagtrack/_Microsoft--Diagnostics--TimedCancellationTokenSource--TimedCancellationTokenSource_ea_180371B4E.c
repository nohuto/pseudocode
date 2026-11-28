/*
 * XREFs of _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x180371B4E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::details::_RefCounter **)(*(_QWORD *)(a2 + 80) + 8LL));
}
