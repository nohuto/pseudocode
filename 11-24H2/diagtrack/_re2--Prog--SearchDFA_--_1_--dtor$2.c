/*
 * XREFs of _re2::Prog::SearchDFA_::_1_::dtor$2 @ 0x180364E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::SearchDFA_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  re2::DFA::RWLocker::~RWLocker((re2::DFA::RWLocker *)(a2 + 40));
}
