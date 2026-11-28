/*
 * XREFs of ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730
 * Callers:
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8FA0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1801B9160 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBFB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1801BC8E0 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BCA40 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD0B0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x1801C3D60 (-Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Regexp(__int64 a1, char a2, __int16 a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 2) = a3;
  *(_DWORD *)(a1 + 4) = 1;
  *(_OWORD *)(a1 + 24) = 0LL;
  return result;
}
