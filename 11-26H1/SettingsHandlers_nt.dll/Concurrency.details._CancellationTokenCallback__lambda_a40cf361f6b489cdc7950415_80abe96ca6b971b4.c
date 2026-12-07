/*
 * XREFs of ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ
 */

void **__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::~_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(
        __int64 a1)
{
  void **result; // rax

  Concurrency::cancellation_token_source::~cancellation_token_source((Concurrency::details::_RefCounter **)(a1 + 192));
  result = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)a1 = &Concurrency::details::_RefCounter::`vftable';
  return result;
}
