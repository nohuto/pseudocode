/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955____::_1_::dtor$2
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset((__int64)this);
}
