/*
 * XREFs of ??1CoalesceWalker@re2@@UEAA@XZ @ 0x180226A90
 * Callers:
 *     _re2::Regexp::Simplify_::_1_::dtor$0 @ 0x18037CFC0 (_re2--Regexp--Simplify_--_1_--dtor$0.c)
 *     _re2::Regexp::Simplify_::_1_::dtor$1 @ 0x18037CFE0 (_re2--Regexp--Simplify_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1802269A0 (--1-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@re2@@@s.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x180227960 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::CoalesceWalker::~CoalesceWalker(re2::CoalesceWalker *this)
{
  *(_QWORD *)this = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  re2::Regexp::Walker<re2::Regexp *>::Reset();
  std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>((__int64)this + 8);
}
