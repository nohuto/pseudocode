/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x1801AE9F0
 * Callers:
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$15 @ 0x1803633C0 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$15.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$14 @ 0x1803633E0 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$14.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$15 @ 0x180363460 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$15.c)
 *     _re2::DFA::AnalyzeSearchHelper_::_1_::dtor$0 @ 0x1803635F0 (_re2--DFA--AnalyzeSearchHelper_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x180363640 (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::Regexp::Decref_::_1_::dtor$0 @ 0x1803639C0 (_re2--Regexp--Decref_--_1_--dtor$0.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x180363A80 (_re2--Regexp--Incref_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
