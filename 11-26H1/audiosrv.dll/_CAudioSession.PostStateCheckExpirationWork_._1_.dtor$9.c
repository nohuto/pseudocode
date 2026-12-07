/*
 * XREFs of _CAudioSession::PostStateCheckExpirationWork_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_WorkTask@@U?$default_delete@U_WorkTask@@@std@@@std@@QEAA@XZ
 */

_WorkTask *__fastcall CAudioSession::PostStateCheckExpirationWork_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return std::unique_ptr<_WorkTask>::~unique_ptr<_WorkTask>((_WorkTask **)(a2 + 264));
}
