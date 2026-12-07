/*
 * XREFs of _Concurrency::task_options::task_options_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token@Concurrency@@QEAA@XZ
 */

void __fastcall Concurrency::task_options::task_options_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token((Concurrency::details::_RefCounter **)(*(_QWORD *)(a2 + 64) + 24LL));
}
