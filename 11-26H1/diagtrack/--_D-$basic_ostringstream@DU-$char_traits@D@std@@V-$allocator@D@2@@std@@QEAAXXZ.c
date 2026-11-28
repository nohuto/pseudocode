/*
 * XREFs of ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180203F80
 * Callers:
 *     _LogMessage::LogMessage_::_1_::dtor$0 @ 0x18037B4B0 (_LogMessage--LogMessage_--_1_--dtor$0.c)
 *     _re2::Prog::MarkDominator_::_1_::dtor$2 @ 0x18037B760 (_re2--Prog--MarkDominator_--_1_--dtor$2.c)
 *     _re2::Prog::MarkSuccessors_::_1_::dtor$1 @ 0x18037BA00 (_re2--Prog--MarkSuccessors_--_1_--dtor$1.c)
 *     _re2::NFA::AddToThreadq_::_1_::dtor$11 @ 0x18037BB60 (_re2--NFA--AddToThreadq_--_1_--dtor$11.c)
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$3 @ 0x18037BBE0 (_re2--Regexp--FactorAlternation_--_1_--dtor$3.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$20 @ 0x18037BD20 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$20.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$19 @ 0x18037BE40 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$19.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$20 @ 0x18037BF60 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$20.c)
 *     _re2::DFA::AddToQueue_::_1_::dtor$1 @ 0x18037C0F0 (_re2--DFA--AddToQueue_--_1_--dtor$1.c)
 *     _re2::DFA::RunWorkqOnEmptyString_::_1_::dtor$1 @ 0x18037C200 (_re2--DFA--RunWorkqOnEmptyString_--_1_--dtor$1.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$39 @ 0x18037C380 (_re2--Prog--IsOnePass_--_1_--dtor$39.c)
 *     _re2::Regexp::Destroy_::_1_::dtor$1 @ 0x18037C4A0 (_re2--Regexp--Destroy_--_1_--dtor$1.c)
 *     _re2::Regexp::RemoveLeadingString_::_1_::dtor$1 @ 0x18037CC60 (_re2--Regexp--RemoveLeadingString_--_1_--dtor$1.c)
 *     _re2::FactorAlternationImpl::Round3_::_1_::dtor$5 @ 0x18037CD50 (_re2--FactorAlternationImpl--Round3_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::ostringstream::`vbase destructor'(_QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = a1 + 17;
  *(_QWORD *)((char *)v1 + *(int *)(*a1 + 4LL) - 136) = &std::ostringstream::`vftable';
  *(_DWORD *)((char *)v1 + *(int *)(*a1 + 4LL) - 140) = *(_DWORD *)(*a1 + 4LL) - 136;
  std::stringbuf::~stringbuf(a1 + 1);
  std::ostream::~ostream<char,std::char_traits<char>>(v1 - 15);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
