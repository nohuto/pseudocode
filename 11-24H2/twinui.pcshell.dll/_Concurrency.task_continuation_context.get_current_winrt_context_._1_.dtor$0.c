/*
 * XREFs of _Concurrency::task_continuation_context::get_current_winrt_context_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_continuation_context@Concurrency@@QEAA@XZ
 */

void __fastcall Concurrency::task_continuation_context::get_current_winrt_context_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Concurrency::task_continuation_context::~task_continuation_context(*(Concurrency::task_continuation_context **)(a2 + 64));
  }
}
