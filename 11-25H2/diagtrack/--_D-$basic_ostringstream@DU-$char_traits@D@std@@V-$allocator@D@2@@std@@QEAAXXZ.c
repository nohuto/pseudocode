/*
 * XREFs of ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1801A0170
 * Callers:
 *     _LogMessage::LogMessage_::_1_::dtor$0 @ 0x180362AD0 (_LogMessage--LogMessage_--_1_--dtor$0.c)
 *     _re2::DFA::AddToQueue_::_1_::dtor$1 @ 0x180362EC0 (_re2--DFA--AddToQueue_--_1_--dtor$1.c)
 *     _re2::Regexp::RemoveLeadingString_::_1_::dtor$1 @ 0x180363140 (_re2--Regexp--RemoveLeadingString_--_1_--dtor$1.c)
 *     _re2::NFA::AddToThreadq_::_1_::dtor$8 @ 0x180363280 (_re2--NFA--AddToThreadq_--_1_--dtor$8.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$36 @ 0x1803637E0 (_re2--Prog--IsOnePass_--_1_--dtor$36.c)
 *     _re2::Regexp::Destroy_::_1_::dtor$1 @ 0x1803639E0 (_re2--Regexp--Destroy_--_1_--dtor$1.c)
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$3 @ 0x180363C70 (_re2--Regexp--FactorAlternation_--_1_--dtor$3.c)
 *     _re2::FactorAlternationImpl::Round3_::_1_::dtor$5 @ 0x1803642D0 (_re2--FactorAlternationImpl--Round3_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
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
