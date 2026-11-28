/*
 * XREFs of ??1ToStringWalker@re2@@UEAA@XZ @ 0x180217210
 * Callers:
 *     _re2::Regexp::NumCaptures_::_1_::dtor$0 @ 0x18037C580 (_re2--Regexp--NumCaptures_--_1_--dtor$0.c)
 *     _re2::Regexp::Parse_::_1_::dtor$31 @ 0x18037CA90 (_re2--Regexp--Parse_--_1_--dtor$31.c)
 *     _re2::Regexp::ToString_::_1_::dtor$1 @ 0x18037CF70 (_re2--Regexp--ToString_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@QEAA@XZ @ 0x1802170B0 (--1-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18021A150 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::ToStringWalker::~ToStringWalker(re2::ToStringWalker *this)
{
  *(_QWORD *)this = &re2::Regexp::Walker<int>::`vftable';
  re2::Regexp::Walker<int>::Reset();
  std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>((__int64)this + 8);
}
