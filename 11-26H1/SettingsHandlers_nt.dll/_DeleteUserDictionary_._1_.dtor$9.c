/*
 * XREFs of _DeleteUserDictionary_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_options@Concurrency@@QEAA@XZ
 */

void __fastcall DeleteUserDictionary_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Concurrency::task_options::~task_options((Concurrency::details::_RefCounter **)(a2 + 88));
}
