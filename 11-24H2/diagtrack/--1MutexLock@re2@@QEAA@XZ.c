/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x1801AEB50
 * Callers:
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$15 @ 0x180364B00 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$15.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$14 @ 0x180364B20 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$14.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$15 @ 0x180364BA0 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$15.c)
 *     _re2::DFA::AnalyzeSearchHelper_::_1_::dtor$0 @ 0x180364D30 (_re2--DFA--AnalyzeSearchHelper_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x180364D80 (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::Regexp::Decref_::_1_::dtor$0 @ 0x180365100 (_re2--Regexp--Decref_--_1_--dtor$0.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x1803651C0 (_re2--Regexp--Incref_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
