/*
 * XREFs of ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0
 * Callers:
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x1801A0130 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1801A0400 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1760 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1801A2500 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 *     re2::IsMatch @ 0x1801A6BC0 (re2--IsMatch.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8EB0 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1801A95A0 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801A9EA0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AA6A0 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AAEA0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AB690 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ABE70 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AC620 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ACDC0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AD570 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AEEE0 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF800 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF910 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B1B40 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1801B23C0 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1801B2C90 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ??1Regexp@re2@@AEAA@XZ @ 0x1801B3930 (--1Regexp@re2@@AEAA@XZ.c)
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1801B5870 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1801B6130 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     ?ShortVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x1801B6250 (-ShortVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@H@Z.c)
 *     re2::TopEqual @ 0x1801B6740 (re2--TopEqual.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B69F0 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     re2::AddFoldedRange @ 0x1801B84F0 (re2--AddFoldedRange.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBFB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x1801BD810 (-ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z.c)
 *     re2::UnHex @ 0x1801BD960 (re2--UnHex.c)
 *     ?Copy@Compiler@re2@@UEAA?AUFrag@2@U32@@Z @ 0x1801BF570 (-Copy@Compiler@re2@@UEAA-AUFrag@2@U32@@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1801BF8D0 (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0590 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C1170 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1801C14E0 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1801C3130 (-PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C34B0 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C3B20 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C48F0 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x1801C4A10 (-ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x1801C4AC0 (-ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4B70 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1801C52B0 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
LogMessage *__fastcall LogMessage::LogMessage(LogMessage *this, const char *a2, unsigned int a3)
{
  char *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  char *v11; // [rsp+20h] [rbp-28h]

  *(_BYTE *)this = 0;
  v6 = (char *)this + 8;
  v11 = (char *)this + 8;
  *((_QWORD *)this + 1) = &std::ostringstream::`vbtable';
  std::ios::ios((char *)this + 144);
  std::ostream::ostream(v6, v6 + 8, 0LL, 0LL, v11);
  *(_QWORD *)&v6[*(int *)(*(_QWORD *)v6 + 4LL)] = &std::ostringstream::`vftable';
  *(_DWORD *)&v6[*(int *)(*(_QWORD *)v6 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)v6 + 4LL) - 136;
  std::streambuf::streambuf(v6 + 8);
  *((_QWORD *)v6 + 1) = &std::stringbuf::`vftable';
  *((_QWORD *)v6 + 14) = 0LL;
  *((_DWORD *)v6 + 30) = 4;
  v7 = std::operator<<<std::char_traits<char>>((__int64)v6, (__int64)a2);
  v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)":");
  v9 = std::ostream::operator<<(v8, a3);
  std::operator<<<std::char_traits<char>>(v9, (__int64)": ");
  return this;
}
