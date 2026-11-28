/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x180212AE0
 * Callers:
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$15 @ 0x18037BCE0 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$15.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$14 @ 0x18037BD00 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$14.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$15 @ 0x18037BE00 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$15.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$14 @ 0x18037BE20 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$14.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x18037BF20 (_re2--Regexp--Incref_--_1_--dtor$0.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$14 @ 0x18037BF40 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$14.c)
 *     _re2::DFA::AnalyzeSearchHelper_::_1_::dtor$0 @ 0x18037C170 (_re2--DFA--AnalyzeSearchHelper_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x18037C1C0 (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::Regexp::Decref_::_1_::dtor$0 @ 0x18037C480 (_re2--Regexp--Decref_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
