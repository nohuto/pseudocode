/*
 * XREFs of ??1task_continuation_context@Concurrency@@QEAA@XZ
 * Callers:
 *     _Concurrency::task_continuation_context::get_current_winrt_context_::_1_::dtor$0
 *     _Concurrency::task_options::task_options_::_1_::dtor$0
 *     _Concurrency::task_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::then__lambda_12d70d1e42dc195f344a030e15455a60____::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_continuation_context::~task_continuation_context(
        Concurrency::task_continuation_context *this)
{
  Concurrency::details::_ContextCallback::_Reset((__int64)this);
}
