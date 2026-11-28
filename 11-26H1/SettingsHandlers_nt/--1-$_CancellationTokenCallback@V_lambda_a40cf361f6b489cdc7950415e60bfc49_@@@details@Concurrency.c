/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ @ 0x1800F9708
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800F9F20 (--_E-$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrenc.c)
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1800F9C50 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 */

void **__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::~_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        _QWORD *a1)
{
  void **result; // rax

  Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 24));
  result = &Concurrency::details::_RefCounter::`vftable';
  *a1 = &Concurrency::details::_RefCounter::`vftable';
  return result;
}
