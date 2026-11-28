/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ @ 0x1801EBED8
 * Callers:
 *     _Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465____::_1_::dtor$2 @ 0x1803BB0DF (_Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb____::_1_::dtor$2 @ 0x1803BB139 (_Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb____--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset(this);
}
