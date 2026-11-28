/*
 * XREFs of ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490
 * Callers:
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 */

void __fastcall re2::CharClassBuilder::AddRangeFlags(re2::CharClassBuilder *a1, __int64 a2, int a3, __int64 a4)
{
  char v4; // si
  int v7; // eax

  v4 = a4;
  v7 = a2;
  if ( (a4 & 0x804) == 4 || (int)a2 > 10 || a3 < 10 )
    goto LABEL_8;
  if ( (int)a2 < 10 )
    re2::CharClassBuilder::AddRangeFlags(a1, a2, 9LL, a4);
  if ( a3 > 10 )
  {
    v7 = 11;
LABEL_8:
    if ( (v4 & 1) != 0 )
      re2::AddFoldedRange(a1, v7, a3, 0);
    else
      re2::CharClassBuilder::AddRange(a1, v7, a3);
  }
}
