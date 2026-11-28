/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ @ 0x1801548C8
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180154F40 (--_E-$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrenc.c)
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180154D98 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::~_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 144));
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(this);
}
