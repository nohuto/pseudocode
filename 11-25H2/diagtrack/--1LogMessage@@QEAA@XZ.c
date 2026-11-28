/*
 * XREFs of ??1LogMessage@@QEAA@XZ @ 0x18019FC40
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AED80 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF7B0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2430 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1801C2FD0 (-PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4A10 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     _re2::ToStringWalker::PreVisit_::_1_::dtor$0 @ 0x180362B70 (_re2--ToStringWalker--PreVisit_--_1_--dtor$0.c)
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$2 @ 0x180362B90 (_re2--Regexp--FactorAlternation_--_1_--dtor$2.c)
 *     _re2::Regexp::Walker_re2::Regexp___::WalkInternal_::_1_::dtor$0 @ 0x180362C30 (_re2--Regexp--Walker_re2--Regexp___--WalkInternal_--_1_--dtor$0.c)
 *     _re2::RE2::Match_::_1_::dtor$10 @ 0x180362C90 (_re2--RE2--Match_--_1_--dtor$10.c)
 *     _re2::SimplifyWalker::ShortVisit_::_1_::dtor$0 @ 0x180362CD0 (_re2--SimplifyWalker--ShortVisit_--_1_--dtor$0.c)
 *     _re2::DFA::AddToQueue_::_1_::dtor$0 @ 0x180362EA0 (_re2--DFA--AddToQueue_--_1_--dtor$0.c)
 *     _re2::SimplifyWalker::SimplifyRepeat_::_1_::dtor$4 @ 0x180363120 (_re2--SimplifyWalker--SimplifyRepeat_--_1_--dtor$4.c)
 *     _re2::NFA::AddToThreadq_::_1_::dtor$1 @ 0x180363260 (_re2--NFA--AddToThreadq_--_1_--dtor$1.c)
 *     _re2::NFA::Step_::_1_::dtor$0 @ 0x180363320 (_re2--NFA--Step_--_1_--dtor$0.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$9 @ 0x1803633A0 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$9.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$9 @ 0x180363440 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$9.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$5 @ 0x1803637C0 (_re2--Prog--IsOnePass_--_1_--dtor$5.c)
 *     _re2::Regexp::ParseState::ParsePerlFlags_::_1_::dtor$0 @ 0x1803641A0 (_re2--Regexp--ParseState--ParsePerlFlags_--_1_--dtor$0.c)
 *     _re2::FactorAlternationImpl::Round3_::_1_::dtor$2 @ 0x1803642B0 (_re2--FactorAlternationImpl--Round3_--_1_--dtor$2.c)
 *     _re2::Compiler::PostVisit_::_1_::dtor$1 @ 0x1803644A0 (_re2--Compiler--PostVisit_--_1_--dtor$1.c)
 *     _re2::Regexp::Walker_re2::Frag_::WalkInternal_::_1_::dtor$0 @ 0x1803644C0 (_re2--Regexp--Walker_re2--Frag_--WalkInternal_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

void __fastcall LogMessage::~LogMessage(LogMessage *this)
{
  char *v2; // rbx
  __int64 v3; // rdx

  if ( !*(_BYTE *)this )
    LogMessage::Flush(this);
  v2 = (char *)this + 144;
  *(_QWORD *)&v2[*(int *)(*((_QWORD *)v2 - 17) + 4LL) - 136] = &std::ostringstream::`vftable';
  v3 = *(int *)(*((_QWORD *)v2 - 17) + 4LL);
  *(_DWORD *)&v2[v3 - 140] = v3 - 136;
  std::stringbuf::~stringbuf((_QWORD *)v2 - 16);
  std::ostream::~ostream<char,std::char_traits<char>>(v2 - 120);
  std::ios::~ios<char,std::char_traits<char>>(v2);
}
