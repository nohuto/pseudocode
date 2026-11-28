/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$15 @ 0x180366EB1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 288);
}
