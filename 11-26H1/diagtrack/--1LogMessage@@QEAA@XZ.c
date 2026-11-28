/*
 * XREFs of ??1LogMessage@@QEAA@XZ @ 0x180203B90
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     re2::IsMatch @ 0x18020A870 (re2--IsMatch.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18020D800 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180215B00 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802162A0 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x180216A10 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x180221740 (-ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z.c)
 *     re2::UnHex @ 0x180221840 (re2--UnHex.c)
 *     ?Copy@Compiler@re2@@UEAA?AUFrag@2@U32@@Z @ 0x1802233C0 (-Copy@Compiler@re2@@UEAA-AUFrag@2@U32@@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1802234C0 (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x180224CC0 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x180224FD0 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x180226590 (-PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180226740 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x180226F80 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802275C0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x180227960 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x180227A20 (-ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x180227A80 (-ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x180227AE0 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802281F0 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 *     _re2::BitState::Push_::_1_::dtor$0 @ 0x18037B550 (_re2--BitState--Push_--_1_--dtor$0.c)
 *     _re2::Prog::SearchOnePass_::_1_::dtor$0 @ 0x18037B570 (_re2--Prog--SearchOnePass_--_1_--dtor$0.c)
 *     _re2::RE2::Init_::_1_::dtor$8 @ 0x18037B610 (_re2--RE2--Init_--_1_--dtor$8.c)
 *     _re2::RE2::Match_::_1_::dtor$10 @ 0x18037B690 (_re2--RE2--Match_--_1_--dtor$10.c)
 *     _re2::DFA::RunWorkqOnEmptyString_::_1_::dtor$0 @ 0x18037B6D0 (_re2--DFA--RunWorkqOnEmptyString_--_1_--dtor$0.c)
 *     _re2::SimplifyWalker::ShortVisit_::_1_::dtor$0 @ 0x18037B960 (_re2--SimplifyWalker--ShortVisit_--_1_--dtor$0.c)
 *     _re2::Regexp::Walker_re2::Regexp___::WalkInternal_::_1_::dtor$0 @ 0x18037B9E0 (_re2--Regexp--Walker_re2--Regexp___--WalkInternal_--_1_--dtor$0.c)
 *     _re2::NFA::AddToThreadq_::_1_::dtor$1 @ 0x18037BB40 (_re2--NFA--AddToThreadq_--_1_--dtor$1.c)
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$2 @ 0x18037BBC0 (_re2--Regexp--FactorAlternation_--_1_--dtor$2.c)
 *     _re2::DFA::InlinedSearchLoop_0_1_0__::_1_::dtor$9 @ 0x18037BCC0 (_re2--DFA--InlinedSearchLoop_0_1_0__--_1_--dtor$9.c)
 *     _re2::DFA::InlinedSearchLoop_1_0_0__::_1_::dtor$9 @ 0x18037BDE0 (_re2--DFA--InlinedSearchLoop_1_0_0__--_1_--dtor$9.c)
 *     _re2::DFA::InlinedSearchLoop_0_0_0__::_1_::dtor$9 @ 0x18037BF00 (_re2--DFA--InlinedSearchLoop_0_0_0__--_1_--dtor$9.c)
 *     _re2::DFA::AddToQueue_::_1_::dtor$0 @ 0x18037C0D0 (_re2--DFA--AddToQueue_--_1_--dtor$0.c)
 *     _re2::ToStringWalker::PostVisit_::_1_::dtor$0 @ 0x18037C1E0 (_re2--ToStringWalker--PostVisit_--_1_--dtor$0.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$5 @ 0x18037C360 (_re2--Prog--IsOnePass_--_1_--dtor$5.c)
 *     _re2::Regexp::ParseState::ParsePerlFlags_::_1_::dtor$0 @ 0x18037CBD0 (_re2--Regexp--ParseState--ParsePerlFlags_--_1_--dtor$0.c)
 *     _re2::SimplifyWalker::SimplifyRepeat_::_1_::dtor$4 @ 0x18037CC40 (_re2--SimplifyWalker--SimplifyRepeat_--_1_--dtor$4.c)
 *     _re2::FactorAlternationImpl::Round3_::_1_::dtor$2 @ 0x18037CD30 (_re2--FactorAlternationImpl--Round3_--_1_--dtor$2.c)
 *     _re2::Compiler::PostVisit_::_1_::dtor$1 @ 0x18037CF00 (_re2--Compiler--PostVisit_--_1_--dtor$1.c)
 *     _re2::Regexp::Walker_re2::Frag_::WalkInternal_::_1_::dtor$0 @ 0x18037CF20 (_re2--Regexp--Walker_re2--Frag_--WalkInternal_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

void __fastcall LogMessage::~LogMessage(LogMessage *this)
{
  char *v2; // rbx
  __int64 v3; // rdx

  if ( !*(_BYTE *)this )
    LogMessage::Flush(this);
  v2 = (char *)this + 144;
  *(_QWORD *)&v2[*(int *)(*((_QWORD *)this + 1) + 4LL) - 136] = &std::ostringstream::`vftable';
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)&v2[v3 - 140] = v3 - 136;
  std::stringbuf::~stringbuf((_QWORD *)this + 2);
  std::ostream::~ostream<char,std::char_traits<char>>((char *)this + 24);
  std::ios::~ios<char,std::char_traits<char>>((char *)this + 144);
}
